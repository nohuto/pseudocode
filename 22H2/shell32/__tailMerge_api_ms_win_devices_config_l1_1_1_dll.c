/*
 * XREFs of __tailMerge_api_ms_win_devices_config_l1_1_1_dll @ 0x1801166FE
 * Callers:
 *     __imp_load_CM_Get_Device_IDW @ 0x1801166F2 (__imp_load_CM_Get_Device_IDW.c)
 *     __imp_load_CM_Locate_DevNodeW @ 0x18011677D (__imp_load_CM_Locate_DevNodeW.c)
 *     __imp_load_CM_Get_Device_Interface_PropertyW @ 0x18011678F (__imp_load_CM_Get_Device_Interface_PropertyW.c)
 *     __imp_load_CM_Get_Device_Interface_List_SizeW @ 0x1801167A1 (__imp_load_CM_Get_Device_Interface_List_SizeW.c)
 *     __imp_load_CM_Get_Device_Interface_ListW @ 0x1801167B3 (__imp_load_CM_Get_Device_Interface_ListW.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800B6A00 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_devices_config_l1_1_1_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_devices_config_l1_1_1_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
