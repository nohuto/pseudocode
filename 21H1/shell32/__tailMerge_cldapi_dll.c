/*
 * XREFs of __tailMerge_cldapi_dll @ 0x699811E4
 * Callers:
 *     __imp_load__CfGetSyncRootInfoByPath@20 @ 0x699811DA (__imp_load__CfGetSyncRootInfoByPath@20.c)
 *     __imp_load__CfGetSyncRootInfoByHandle@20 @ 0x699811F5 (__imp_load__CfGetSyncRootInfoByHandle@20.c)
 *     __imp_load__CfGetPlaceholderStateFromFindData@4 @ 0x699811FF (__imp_load__CfGetPlaceholderStateFromFindData@4.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_cldapi_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_cldapi_dll, a1);
  return Helper2(a3, a2);
}
