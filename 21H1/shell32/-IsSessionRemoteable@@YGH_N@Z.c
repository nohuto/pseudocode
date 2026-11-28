/*
 * XREFs of ?IsSessionRemoteable@@YGH_N@Z @ 0x6996560D
 * Callers:
 *     ?IsTSPerfFlagEnabled@@YGHW4tagEnumTSPerfFlag@@@Z @ 0x69914DD6 (-IsTSPerfFlagEnabled@@YGHW4tagEnumTSPerfFlag@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __stdcall IsSessionRemoteable()
{
  int v0; // ecx
  char v2; // [esp+3h] [ebp-5h] BYREF

  v0 = `IsSessionRemoteable'::`2'::s_fTSSession;
  if ( !`IsSessionRemoteable'::`2'::s_fTSSession )
  {
    v2 = 0;
    WinStationIsSessionRemoteable(0, -1, &v2);
    v0 = (v2 == 0) + 1;
    `IsSessionRemoteable'::`2'::s_fTSSession = v0;
  }
  return v0 == 1;
}
