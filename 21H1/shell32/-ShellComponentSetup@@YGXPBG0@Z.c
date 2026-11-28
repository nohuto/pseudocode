/*
 * XREFs of ?ShellComponentSetup@@YGXPBG0@Z @ 0x69AB2678
 * Callers:
 *     ?RunOneInstallStub@@YGHPAUHKEY__@@0PBG1H_N2@Z @ 0x69918A26 (-RunOneInstallStub@@YGHPAUHKEY__@@0PBG1H_N2@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __fastcall ShellComponentSetup(const WCHAR *a1, int a2)
{
  HMODULE Library; // eax
  HMODULE v4; // esi
  HRESULT (__stdcall *DllInstall)(BOOL, PCWSTR); // eax

  Library = LoadLibraryExW(a1, 0, 0x800u);
  v4 = Library;
  if ( Library )
  {
    DllInstall = (HRESULT (__stdcall *)(BOOL, PCWSTR))GetProcAddress(Library, "DllInstall");
    if ( DllInstall )
      ((void (__thiscall *)(HRESULT (__stdcall *)(BOOL, PCWSTR), int, int))DllInstall)(DllInstall, 1, a2);
    FreeLibrary(v4);
  }
}
