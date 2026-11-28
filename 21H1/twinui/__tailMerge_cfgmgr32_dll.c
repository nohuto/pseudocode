/*
 * XREFs of __tailMerge_cfgmgr32_dll @ 0x10129AE7
 * Callers:
 *     __imp_load__CM_Get_Device_Interface_List_Size_ExW@20 @ 0x10129ADD (__imp_load__CM_Get_Device_Interface_List_Size_ExW@20.c)
 *     __imp_load__CM_Get_Device_Interface_List_ExW@24 @ 0x10129AF8 (__imp_load__CM_Get_Device_Interface_List_ExW@24.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x100ABAD0 (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_cfgmgr32_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_CFGMGR32_dll, a1);
  return Helper2(a3, a2);
}
