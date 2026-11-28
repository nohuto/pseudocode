/*
 * XREFs of __tailMerge_api_ms_win_devices_query_l1_1_0_dll @ 0x101285A1
 * Callers:
 *     __imp_load__DevCloseObjectQuery@4 @ 0x10128597 (__imp_load__DevCloseObjectQuery@4.c)
 *     __imp_load__DevGetObjectProperties@28 @ 0x101285B2 (__imp_load__DevGetObjectProperties@28.c)
 *     __imp_load__DevFreeObjectProperties@8 @ 0x101285BC (__imp_load__DevFreeObjectProperties@8.c)
 *     __imp_load__DevCreateObjectQuery@36 @ 0x101285C6 (__imp_load__DevCreateObjectQuery@36.c)
 *     __imp_load__DevFindProperty@20 @ 0x101285D0 (__imp_load__DevFindProperty@20.c)
 *     __imp_load__DevGetObjects@32 @ 0x101285DA (__imp_load__DevGetObjects@32.c)
 *     __imp_load__DevFreeObjects@8 @ 0x101285E4 (__imp_load__DevFreeObjects@8.c)
 *     __imp_load__DevCreateObjectQueryFromId@40 @ 0x101285EE (__imp_load__DevCreateObjectQueryFromId@40.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x100ABAD0 (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_api_ms_win_devices_query_l1_1_0_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2(
                                            (int)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_devices_query_l1_1_0_dll,
                                            a1);
  return Helper2(a3, a2);
}
