#pragma once

#include <iostream>
#include <string>

// ============================================================
// Phu trach: Luong Long Vu (branch: Vu)
// File cai dat: src/models/Date.cpp
// Mo ta: Quan ly ngay thang theo dinh dang dd/mm/yyyy.
// ============================================================

class Date {
private:
    int day_;
    int month_;
    int year_;

public:
    Date();
    Date(int day, int month, int year);

    // --- Getter / Setter ---
    int getDay() const;
    int getMonth() const;
    int getYear() const;
    void setDate(int day, int month, int year);

    // --- Kiem tra hop le ---
    static bool isLeapYear(int year);
    static int daysInMonth(int month, int year);
    bool isValid() const;

    // --- Chuyen doi chuoi ---
    // TODO: Chuyen sang chuoi "dd/mm/yyyy"
    std::string toString() const;

    // TODO: Doc tu chuoi "dd/mm/yyyy", tra ve false neu sai dinh dang
    static bool parse(const std::string& text, Date& outDate);

    // --- Tinh toan & so sanh ---
    // TODO: Quy doi ve so ngay tuyet doi de tinh chenh lech chinh xac
    long long toDays() const;

    // TODO: Tinh (this - other) tinh theo so ngay (vd: expiry.daysFrom(today))
    int daysFrom(const Date& other) const;

    bool operator==(const Date& other) const;
    bool operator!=(const Date& other) const;
    bool operator<(const Date& other) const;
    bool operator<=(const Date& other) const;
};
