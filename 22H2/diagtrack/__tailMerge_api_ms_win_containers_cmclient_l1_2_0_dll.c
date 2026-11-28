/*
 * XREFs of __tailMerge_api_ms_win_containers_cmclient_l1_2_0_dll @ 0x18014CCB7
 * Callers:
 *     __imp_load_CmsOpenContainer @ 0x18014CCAB (__imp_load_CmsOpenContainer.c)
 *     __imp_load_CmsGetContainerTelemetryId @ 0x18014CDC1 (__imp_load_CmsGetContainerTelemetryId.c)
 *     __imp_load_CmsRegisterForContainerNotifications @ 0x180152D5B (__imp_load_CmsRegisterForContainerNotifications.c)
 *     __imp_load_CmsCreateActivity @ 0x180152D6D (__imp_load_CmsCreateActivity.c)
 *     __imp_load_CmsStartActivityAsync @ 0x180152D7F (__imp_load_CmsStartActivityAsync.c)
 *     __imp_load_CmsCloseActivity @ 0x180152D91 (__imp_load_CmsCloseActivity.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180137610 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_containers_cmclient_l1_2_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_containers_cmclient_l1_2_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
