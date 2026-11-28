/*
 * XREFs of __tailMerge_api_ms_win_devices_query_l1_1_0_dll @ 0x6997D9C5
 * Callers:
 *     __imp_load__DevGetObjectProperties@28 @ 0x6997D9BB (__imp_load__DevGetObjectProperties@28.c)
 *     __imp_load__DevFreeObjectProperties@8 @ 0x6997D9D6 (__imp_load__DevFreeObjectProperties@8.c)
 *     __imp_load__DevCreateObjectQueryFromId@40 @ 0x6997D9E0 (__imp_load__DevCreateObjectQueryFromId@40.c)
 *     __imp_load__DevCloseObjectQuery@4 @ 0x6997D9EA (__imp_load__DevCloseObjectQuery@4.c)
 *     __imp_load__DevSetObjectProperties@16 @ 0x6997D9F4 (__imp_load__DevSetObjectProperties@16.c)
 *     __imp_load__DevFindProperty@20 @ 0x6997DAE5 (__imp_load__DevFindProperty@20.c)
 *     __imp_load__DevGetObjects@32 @ 0x6997DAF9 (__imp_load__DevGetObjects@32.c)
 *     __imp_load__DevFreeObjects@8 @ 0x6997DB03 (__imp_load__DevFreeObjects@8.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_api_ms_win_devices_query_l1_1_0_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2(
                                            (int)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_devices_query_l1_1_0_dll,
                                            a1);
  return Helper2(a3, a2);
}
