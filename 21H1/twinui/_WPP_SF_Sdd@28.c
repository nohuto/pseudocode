/*
 * XREFs of _WPP_SF_Sdd@28 @ 0x102B0E16
 * Callers:
 *     ?_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AAEJPAUHWND__@@ABUtagRECT@@ABW4LSAM_DOCK_LOCATION@@PBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@I@Z @ 0x102B0949 (-_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AAEJPAUHWND__@@ABUtagRECT@@ABW4LSA.c)
 *     ?_AddAppAtOrder@CLockScreenApplicationManagerBase@@IAEJPAUHKEY__@@PAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG3I_NPA_N@Z @ 0x103E6169 (-_AddAppAtOrder@CLockScreenApplicationManagerBase@@IAEJPAUHKEY__@@PAU_SECURITY_ATTRIBUTES@@W4LOC.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall WPP_SF_Sdd(
        USHORT MessageNumber,
        LPCGUID MessageGuid,
        TRACEHANDLE LoggerHandle,
        const unsigned __int16 *a4,
        char a5,
        char a6)
{
  const wchar_t *v6; // edi
  unsigned int v7; // esi

  v6 = a4;
  if ( a4 )
    v7 = 2 * wcslen(a4) + 2;
  else
    v7 = 10;
  if ( !a4 )
    v6 = L"NULL";
  return _TraceMessage(LoggerHandle, 0x2Bu, MessageGuid, MessageNumber, v6, v7, &a5, 4, &a6, 4, 0);
}
