{ pkgs, ... }: {
  # Which nixpkgs channel to use.
  channel = "stable-23.11"; # or "unstable"

  # Use https://search.nixos.org/packages to find packages
  packages = [
    pkgs.dotnet-sdk
    pkgs.gcc
    pkgs.cmake
    pkgs.pkg-config
    pkgs.gdb
    pkgs.qt5.qtbase
    pkgs.qt5.qtsvg
    pkgs.qt5.qtcharts
    pkgs.hdf5
    pkgs.gdal
    pkgs.openssl
  ];

  # Sets environment variables in the workspace
  env = {
    FOO = "bar";
  };
}