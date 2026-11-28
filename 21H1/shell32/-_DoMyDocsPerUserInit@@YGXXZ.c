/*
 * XREFs of ?_DoMyDocsPerUserInit@@YGXXZ @ 0x69A94C3F
 * Callers:
 *     _DllInstall@8 @ 0x69A95100 (_DllInstall@8.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __stdcall _DoMyDocsPerUserInit()
{
  HMODULE LibraryW; // eax
  HMODULE v1; // esi
  void (__stdcall *PerUserInit)(); // eax

  LibraryW = LoadLibraryW(L"mydocs.dll");
  v1 = LibraryW;
  if ( LibraryW )
  {
    PerUserInit = (void (__stdcall *)())GetProcAddress(LibraryW, "PerUserInit");
    if ( PerUserInit )
      ((void (__thiscall *)(void (__stdcall *)()))PerUserInit)(PerUserInit);
    FreeLibrary(v1);
  }
}
