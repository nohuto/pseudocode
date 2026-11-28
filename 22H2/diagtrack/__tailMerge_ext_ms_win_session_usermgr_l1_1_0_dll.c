/*
 * XREFs of __tailMerge_ext_ms_win_session_usermgr_l1_1_0_dll @ 0x18014C73B
 * Callers:
 *     __imp_load_UMgrQueryUserToken @ 0x18014C72F (__imp_load_UMgrQueryUserToken.c)
 *     __imp_load_UMgrEnumerateSessionUsers @ 0x18014C7BA (__imp_load_UMgrEnumerateSessionUsers.c)
 *     __imp_load_UMgrFreeSessionUsers @ 0x18014C7CC (__imp_load_UMgrFreeSessionUsers.c)
 *     __imp_load_UMgrQueryUserContext @ 0x180152C76 (__imp_load_UMgrQueryUserContext.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180137610 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_session_usermgr_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_session_usermgr_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
