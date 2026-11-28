/*
 * XREFs of __tailMerge_hvsifiletrust_dll @ 0x699812F4
 * Callers:
 *     __imp_load__IsWDAGEnabledForEdge@4 @ 0x699812EA (__imp_load__IsWDAGEnabledForEdge@4.c)
 *     __imp_load__IsFileSupportedByWDAG@8 @ 0x69981305 (__imp_load__IsFileSupportedByWDAG@8.c)
 *     __imp_load__IsFileTrustedEx@16 @ 0x6998130F (__imp_load__IsFileTrustedEx@16.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_hvsifiletrust_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_HvsiFileTrust_dll, a1);
  return Helper2(a3, a2);
}
