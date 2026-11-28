/*
 * XREFs of __tailMerge_ext_ms_win_session_winsta_l1_1_0_dll @ 0x14003AF90
 * Callers:
 *     __imp_load_WinStationIsSessionRemoteable @ 0x14003AF84 (__imp_load_WinStationIsSessionRemoteable.c)
 *     __imp_load_WinStationGetConnectionProperty @ 0x14003B00F (__imp_load_WinStationGetConnectionProperty.c)
 *     __imp_load_WinStationFreePropertyValue @ 0x14003B021 (__imp_load_WinStationFreePropertyValue.c)
 *     __imp_load_WinStationGetAllUserSessions @ 0x14003B0BE (__imp_load_WinStationGetAllUserSessions.c)
 *     __imp_load_WinStationFreeUserSessionInfo @ 0x14003B0D0 (__imp_load_WinStationFreeUserSessionInfo.c)
 *     __imp_load_WinStationTerminateGlassReplacementSession @ 0x14003B16D (__imp_load_WinStationTerminateGlassReplacementSession.c)
 *     __imp_load_WinStationDisconnect @ 0x14003B17F (__imp_load_WinStationDisconnect.c)
 *     __imp_load_WinStationQueryInformationW @ 0x14003B191 (__imp_load_WinStationQueryInformationW.c)
 *     __imp_load_WinStationPreCreateGlassReplacementSession @ 0x14003B1A3 (__imp_load_WinStationPreCreateGlassReplacementSession.c)
 *     __imp_load_WinStationReportUIResult @ 0x14003B240 (__imp_load_WinStationReportUIResult.c)
 *     __imp_load_WinStationConnectAndLockDesktop @ 0x14003B252 (__imp_load_WinStationConnectAndLockDesktop.c)
 *     __imp_load_WinStationNegotiateSession @ 0x14003B264 (__imp_load_WinStationNegotiateSession.c)
 *     __imp_load_WinStationFreeMemory @ 0x14003B276 (__imp_load_WinStationFreeMemory.c)
 *     __imp_load__WinStationWaitForConnect @ 0x14003B29A (__imp_load__WinStationWaitForConnect.c)
 *     __imp_load_WinStationIsSessionPermitted @ 0x14003B2AC (__imp_load_WinStationIsSessionPermitted.c)
 *     __imp_load_WinStationGetUserCredentials @ 0x14003B2BE (__imp_load_WinStationGetUserCredentials.c)
 *     __imp_load_WinStationFreeUserCredentials @ 0x14003B2D0 (__imp_load_WinStationFreeUserCredentials.c)
 *     __imp_load_WinStationGetRestrictedLogonInfo @ 0x14003B2E2 (__imp_load_WinStationGetRestrictedLogonInfo.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x14002C7E0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_session_winsta_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_session_winsta_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
