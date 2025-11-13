
{ pkgs ? import <nixpkgs> {} }:

pkgs.mkShell {
  buildInputs = [
    pkgs.dotnet-sdk
    pkgs.gcc
    pkgs.cmake
    pkgs.pkg-config
    pkgs.gdb
    pkgs.qt5.qtbase.dev
    pkgs.qt5.qtsvg.dev
    pkgs.qt5.qtcharts.dev
    pkgs.qt5.qtxmlpatterns
    pkgs.hdf5
    pkgs.gdal
    pkgs.openssl.dev
  ];
}
