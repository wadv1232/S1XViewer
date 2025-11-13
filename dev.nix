{ pkgs, ... }: {
  # Which nixpkgs channel to use.
  channel = "stable-23.11"; # or "unstable"

  # Use https://search.nixos.org/packages to find packages
  packages = [
    pkgs.gcc
    pkgs.cmake
    pkgs.qt5.qtbase
    pkgs.qt5.qtsvg
    pkgs.qt5.qtcharts
    pkgs.hdf5
    pkgs.gdal
    pkgs.vcpkg
  ];

  # Sets environment variables in the workspace
  env = {
    FOO = "bar";
  };

  # Defines scripts for your workspace
  scripts = {
    "hello" = {
      description = "prints hello world";
      exec = "echo 'hello world'";
    };
  };
}
