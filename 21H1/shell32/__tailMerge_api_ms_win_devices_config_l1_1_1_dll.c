/*
 * XREFs of __tailMerge_api_ms_win_devices_config_l1_1_1_dll @ 0x6997D5D4
 * Callers:
 *     __imp_load__CM_Get_Device_IDW@16 @ 0x6997D5CA (__imp_load__CM_Get_Device_IDW@16.c)
 *     __imp_load__CM_Locate_DevNodeW@12 @ 0x6997D5E5 (__imp_load__CM_Locate_DevNodeW@12.c)
 *     __imp_load__CM_Get_Device_Interface_PropertyW@24 @ 0x6997D5EF (__imp_load__CM_Get_Device_Interface_PropertyW@24.c)
 *     __imp_load__CM_Get_Device_Interface_List_SizeW@16 @ 0x6997D5F9 (__imp_load__CM_Get_Device_Interface_List_SizeW@16.c)
 *     __imp_load__CM_Get_Device_Interface_ListW@20 @ 0x6997D603 (__imp_load__CM_Get_Device_Interface_ListW@20.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_api_ms_win_devices_config_l1_1_1_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2(
                                            (int)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_devices_config_l1_1_1_dll,
                                            a1);
  return Helper2(a3, a2);
}
