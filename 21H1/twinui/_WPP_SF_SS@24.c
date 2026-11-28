/*
 * XREFs of _WPP_SF_SS@24 @ 0x102B0D1B
 * Callers:
 *     ?_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AAEJPAUHWND__@@ABUtagRECT@@ABW4LSAM_DOCK_LOCATION@@PBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@I@Z @ 0x102B0949 (-_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AAEJPAUHWND__@@ABUtagRECT@@ABW4LSA.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall WPP_SF_SS(
        USHORT a1,
        int a2,
        TRACEHANDLE LoggerHandle,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5)
{
  const wchar_t *v5; // esi
  unsigned int v6; // edi
  unsigned int v7; // ebx
  const wchar_t *v8; // ecx

  v5 = a5;
  v6 = 10;
  if ( a5 )
    v7 = 2 * wcslen(a5) + 2;
  else
    v7 = 10;
  if ( !a5 )
    v5 = L"NULL";
  v8 = a4;
  if ( a4 )
    v6 = 2 * wcslen(a4) + 2;
  else
    v8 = L"NULL";
  return _TraceMessage(LoggerHandle, 0x2Bu, &WPP_fc7577f150d33a3ae52bee4eca1e3ab4_Traceguids, a1, v8, v6, v5, v7, 0);
}
