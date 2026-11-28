/*
 * XREFs of ?_IsCurrentDesktopActiveConsole@CAutoPlayParams@@AAEHXZ @ 0x69ACDD95
 * Callers:
 *     ?DoAutorun@CAutoPlayParams@@QAEJXZ @ 0x69ACA861 (-DoAutorun@CAutoPlayParams@@QAEJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetCurrentSessionId@@YGKXZ @ 0x69A5DCA6 (-GetCurrentSessionId@@YGKXZ.c)
 */

int __thiscall CAutoPlayParams::_IsCurrentDesktopActiveConsole(CAutoPlayParams *this)
{
  int v1; // edi
  DWORD active; // esi
  HDESK v3; // eax
  int pvParam; // [esp+4h] [ebp-8h] BYREF

  v1 = 0;
  if ( !GetSystemMetrics(4096) )
  {
    active = WTSGetActiveConsoleSessionId();
    if ( GetCurrentSessionId() == active )
    {
      if ( SystemParametersInfoW(0x72u, 0, &pvParam, 0) )
      {
        if ( !pvParam )
        {
          v3 = OpenInputDesktop(0, 0, 2u);
          if ( v3 )
          {
            CloseDesktop(v3);
            return 1;
          }
        }
      }
    }
  }
  return v1;
}
