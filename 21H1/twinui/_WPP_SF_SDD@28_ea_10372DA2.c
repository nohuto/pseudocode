/*
 * XREFs of _WPP_SF_SDD@28 @ 0x10372DA2
 * Callers:
 *     ?OnInitialMiracastStateQueriedUnderLock@DevicesCharmProjectionManager@@AAEXU_WNF_STATE_NAME@@KPAU_WNF_TYPE_ID@@PBU_NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION@@@Z @ 0x10371B6E (-OnInitialMiracastStateQueriedUnderLock@DevicesCharmProjectionManager@@AAEXU_WNF_STATE_NAME@@KPA.c)
 *     ?OnMiracastDeviceStateChange@DevicesCharmProjectionManager@@AAEXU_WNF_STATE_NAME@@KPAU_WNF_TYPE_ID@@PBU_NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION@@@Z @ 0x10371BCF (-OnMiracastDeviceStateChange@DevicesCharmProjectionManager@@AAEXU_WNF_STATE_NAME@@KPAU_WNF_TYPE_.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall WPP_SF_SDD(
        USHORT MessageNumber,
        int a2,
        TRACEHANDLE LoggerHandle,
        const unsigned __int16 *a4,
        char a5,
        char a6)
{
  const wchar_t *v6; // esi
  unsigned int v7; // edx

  v6 = a4;
  if ( a4 )
    v7 = 2 * wcslen(a4) + 2;
  else
    v7 = 10;
  if ( !a4 )
    v6 = L"NULL";
  return _TraceMessage(
           LoggerHandle,
           0x2Bu,
           &WPP_239ccf8195023ab7a93406cf44abe986_Traceguids,
           MessageNumber,
           v6,
           v7,
           &a5,
           4,
           &a6,
           4,
           0);
}
