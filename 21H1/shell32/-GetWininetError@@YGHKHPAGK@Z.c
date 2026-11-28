/*
 * XREFs of ?GetWininetError@@YGHKHPAGK@Z @ 0x69C5CBCE
 * Callers:
 *     ?MessageBoxIfNecessary@@YGXJKPAUHWND__@@PBG@Z @ 0x69C5CF5D (-MessageBoxIfNecessary@@YGXJKPAUHWND__@@PBG@Z.c)
 * Callees:
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge GetWininetError@<eax>(
        int a1@<edx>,
        DWORD a2@<ecx>,
        char *a3,
        int a4,
        unsigned __int16 *a5,
        unsigned int a6)
{
  HMODULE ModuleHandleW; // eax
  unsigned int v9; // [esp+0h] [ebp-628h]
  const unsigned __int16 *v10; // [esp+4h] [ebp-624h]
  WCHAR v11[520]; // [esp+Ch] [ebp-61Ch] BYREF
  WCHAR Buffer[260]; // [esp+41Ch] [ebp-20Ch] BYREF

  Buffer[0] = 0;
  LoadStringW(g_hinst, a1 != 0 ? 5972 : 5975, Buffer, 260);
  if ( a2 - 12000 > 0xBE )
    goto LABEL_8;
  ModuleHandleW = (HMODULE)lpSource;
  if ( !lpSource )
  {
    ModuleHandleW = GetModuleHandleW(L"WININET");
    lpSource = ModuleHandleW;
  }
  if ( a2 == 12003
    || !FormatMessageW(0x800u, ModuleHandleW, a2, 0, v11, 0x208u, 0)
    || StringCchCatW(260, Buffer, L"%s", v9, v10) < 0
    || StringCchPrintfW(a3, (unsigned __int16 *)a3, 260, Buffer, v11) < 0 )
  {
LABEL_8:
    StringCchCopyW(260, a3, Buffer, v9, v10);
  }
  return 1;
}
