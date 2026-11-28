/*
 * XREFs of ?_LoadErrMsg@@YGHPAUHINSTANCE__@@IPAGIK@Z @ 0x69A6296D
 * Callers:
 *     _SHSysErrorMessageBox@24 @ 0x69A675E2 (_SHSysErrorMessageBox@24.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge _LoadErrMsg@<eax>(
        HINSTANCE a1@<ecx>,
        va_list a2@<edi>,
        unsigned __int16 *a3,
        unsigned int a4,
        unsigned __int16 *a5,
        unsigned int a6,
        unsigned int a7)
{
  WCHAR Buffer[256]; // [esp+4h] [ebp-204h] BYREF

  if ( !LoadStringW(a1, 0x1084u, Buffer, 256) )
    return 0;
  StringCchPrintfW(a2, a3, 520, Buffer, a5);
  return 1;
}
