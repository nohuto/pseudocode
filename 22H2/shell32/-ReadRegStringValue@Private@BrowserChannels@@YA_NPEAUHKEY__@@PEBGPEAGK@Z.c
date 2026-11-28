/*
 * XREFs of ?ReadRegStringValue@Private@BrowserChannels@@YA_NPEAUHKEY__@@PEBGPEAGK@Z @ 0x1802A69AC
 * Callers:
 *     ?ReadExePath@Private@BrowserChannels@@YA_NPEAUHKEY__@@PEAGK@Z @ 0x1802A6940 (-ReadExePath@Private@BrowserChannels@@YA_NPEAUHKEY__@@PEAGK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

bool __fastcall BrowserChannels::Private::ReadRegStringValue(
        BrowserChannels::Private *this,
        const WCHAR *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4)
{
  int v5; // [rsp+40h] [rbp-18h] BYREF
  DWORD v6; // [rsp+44h] [rbp-14h] BYREF

  v5 = 2 * (_DWORD)a4;
  return RegGetValueW((HKEY)this, 0LL, a2, 2u, &v6, a3, (LPDWORD)&v5) == 0;
}
