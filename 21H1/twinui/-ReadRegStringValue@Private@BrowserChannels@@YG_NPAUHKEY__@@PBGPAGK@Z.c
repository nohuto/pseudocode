/*
 * XREFs of ?ReadRegStringValue@Private@BrowserChannels@@YG_NPAUHKEY__@@PBGPAGK@Z @ 0x10147806
 * Callers:
 *     ?ReadExePath@Private@BrowserChannels@@YG_NPAUHKEY__@@PAGK@Z @ 0x101477BF (-ReadExePath@Private@BrowserChannels@@YG_NPAUHKEY__@@PAGK@Z.c)
 * Callees:
 *     <none>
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
  DWORD pdwType; // [esp+0h] [ebp-8h] BYREF
  DWORD pcbData; // [esp+4h] [ebp-4h] BYREF

  pcbData = 2 * (_DWORD)a4;
  return RegGetValueW(a2, 0, a1, 2u, &pdwType, pvData, &pcbData) == 0;
}
