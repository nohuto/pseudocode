/*
 * XREFs of sub_18027B2F8 @ 0x18027B2F8
 * Callers:
 *     DllInstall @ 0x18027B8C0 (DllInstall.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

int sub_18027B2F8()
{
  HMODULE LibraryW; // rax
  HMODULE v1; // rbx
  void (__stdcall *PerUserInit)(); // rax

  LibraryW = LoadLibraryW(L"mydocs.dll");
  v1 = LibraryW;
  if ( LibraryW )
  {
    PerUserInit = (void (__stdcall *)())GetProcAddress(LibraryW, "PerUserInit");
    if ( PerUserInit )
      PerUserInit();
    LODWORD(LibraryW) = FreeLibrary(v1);
  }
  return (int)LibraryW;
}
