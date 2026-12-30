# ============================================================
# build.ps1 - Bien dich TOAN BO du an C++17.
# Cach dung:
#   .\build.ps1
# Script tu dong gom tat ca file .cpp trong src\ va bien dich
# thanh build\app.exe (dung chung cho ca 4 thanh vien).
# ============================================================

$root = Split-Path -Parent $MyInvocation.MyCommand.Path
$includeDir = Join-Path $root 'include'
$buildDir = Join-Path $root 'build'

if (-not (Test-Path $buildDir)) {
    New-Item -ItemType Directory -Force -Path $buildDir | Out-Null
}

$srcFiles = Get-ChildItem -Path (Join-Path $root 'src') -Recurse -Filter *.cpp |
            ForEach-Object { $_.FullName }

if (-not $srcFiles) {
    Write-Host 'CHUA CO file .cpp nao trong src/!' -ForegroundColor Yellow
    exit 1
}

Write-Host "Dang bien dich $($srcFiles.Count) file .cpp ..." -ForegroundColor Cyan
g++ -std=c++17 -Wall -Wextra -I"$includeDir" $srcFiles -o (Join-Path $buildDir 'app.exe')

if ($LASTEXITCODE -eq 0) {
    Write-Host 'BUILD OK -> build\app.exe' -ForegroundColor Green
} else {
    Write-Host 'BUILD LOI - xem thong bao loi phia tren.' -ForegroundColor Red
}
exit $LASTEXITCODE
