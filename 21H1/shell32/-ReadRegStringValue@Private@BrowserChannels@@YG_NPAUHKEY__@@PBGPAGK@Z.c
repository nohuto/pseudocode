/*
 * XREFs of ?ReadRegStringValue@Private@BrowserChannels@@YG_NPAUHKEY__@@PBGPAGK@Z @ 0x69991F46
 * Callers:
 *     ?ReadExePath@Private@BrowserChannels@@YG_NPAUHKEY__@@PAGK@Z @ 0x69991EFF (-ReadExePath@Private@BrowserChannels@@YG_NPAUHKEY__@@PAGK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

bool __userpurge BrowserChannels::Private::ReadRegStringValue@<al>(
        const WCHAR *a1@<edx>,
        HKEY a2@<ecx>,
        PVOID pvData,
        HKEY a4,
        const unsigned __int16 *a5,
        unsigned __int16 *a6,
        unsigned int a7)
{
  DWORD pdwType; // [esp+4h] [ebp-Ch] BYREF
  DWORD pcbData; // [esp+8h] [ebp-8h] BYREF

  pcbData = 2 * (_DWORD)a4;
  return RegGetValueW(a2, 0, a1, 2u, &pdwType, pvData, &pcbData) == 0;
}
