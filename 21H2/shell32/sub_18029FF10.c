/*
 * XREFs of sub_18029FF10 @ 0x18029FF10
 * Callers:
 *     sub_1800B93D8 @ 0x1800B93D8 (sub_1800B93D8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

int __fastcall sub_18029FF10(const WCHAR *a1, __int64 a2)
{
  HMODULE Library; // rax
  HMODULE v4; // rbx
  HRESULT (__stdcall *DllInstall)(BOOL, PCWSTR); // rax

  Library = LoadLibraryExW(a1, 0LL, 0x800u);
  v4 = Library;
  if ( Library )
  {
    DllInstall = (HRESULT (__stdcall *)(BOOL, PCWSTR))GetProcAddress(Library, "DllInstall");
    if ( DllInstall )
      ((void (__fastcall *)(__int64, __int64))DllInstall)(1LL, a2);
    LODWORD(Library) = FreeLibrary(v4);
  }
  return (int)Library;
}
