# PDBHeaderGenerator

Generate C++ headers from a Windows executable and its matching PDB.

1. Open the [Windows build workflow](https://github.com/markov177/PDBHeaderGenerator/actions/workflows/windows-build.yml), select a successful run, and download the `PDBHeaderGenerator-windows-x64` artifact. Extract the ZIP and keep `msdia140.dll` beside `PDBHeaderGenerator.exe`.
2. Put the PDB from the same build as your target executable in the same directory as that executable.
3. Open PowerShell in the extracted artifact directory and run:

   ```powershell
   .\PDBHeaderGenerator.exe "C:\path\to\MyApp.exe" ".\resources\config-minimal.json" ".\generated"
   ```

The bundled [minimal config](resources/config-minimal.json) contains `{}` and applies no custom symbol or type mappings. Use a dedicated output directory because the generator deletes any existing contents there before writing headers.
