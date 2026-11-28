/*
 * XREFs of ?ConfirmUninstall@@YGIPBG@Z @ 0x69AB2450
 * Callers:
 *     ?RunOneInstallStub@@YGHPAUHKEY__@@0PBG1H_N2@Z @ 0x69918A26 (-RunOneInstallStub@@YGHPAUHKEY__@@0PBG1H_N2@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall ConfirmUninstall(const WCHAR *this)
{
  int v1; // edi
  int v3; // esi
  signed int v4; // edi
  unsigned __int16 *v5; // esi
  SIZE_T v7; // [esp-4h] [ebp-424h]
  WCHAR Buffer[260]; // [esp+Ch] [ebp-414h] BYREF
  WCHAR String[260]; // [esp+214h] [ebp-20Ch] BYREF

  v1 = 6;
  if ( LoadStringW(g_hinst, 0x1042u, Buffer, 260) && LoadStringW(g_hinst, 0x4010u, String, 260) )
  {
    v3 = lstrlenW(this);
    v4 = v3 + lstrlenW(String) + 4;
    LODWORD(v7) = 2 * v4;
    v5 = (unsigned __int16 *)LocalAlloc(0x40u, v7);
    if ( v5 )
      StringCchPrintfW((va_list)v4, v5, v4, String, this);
    else
      v5 = String;
    v1 = MessageBoxW(0, v5, Buffer, 0x50134u);
    if ( v5 != String )
      LocalFree(v5);
  }
  return v1;
}
