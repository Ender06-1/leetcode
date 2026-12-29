{
  inputs = {
    nixpkgs.url = "github:NixOS/nixpkgs/nixos-unstable";
    flake-parts.url = "github:hercules-ci/flake-parts";
  };

  outputs =
    inputs@{ flake-parts, ... }:
    flake-parts.lib.mkFlake { inherit inputs; } {
      systems = [ "x86_64-linux" ];
      perSystem = { pkgs, ... }: {
        devShells.default = pkgs.mkShell {
          name = "leetcode";
          packages = with pkgs; [
            # C/C++
            clang_22
            clang-tools
            cmake
            gnumake
            gdb
            criterion

            # Go
            go_1_27
            gofumpt
            gotools

            # Javascript/Typescript
            nodejs_26
          ];
        };
      };
    };
}
