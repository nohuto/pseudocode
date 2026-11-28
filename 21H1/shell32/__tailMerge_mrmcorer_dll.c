/*
 * XREFs of __tailMerge_mrmcorer_dll @ 0x69980EFA
 * Callers:
 *     __imp_load__ResourceManagerQueueGetString@24 @ 0x69980EF0 (__imp_load__ResourceManagerQueueGetString@24.c)
 *     __imp_load__ResourceManagerQueueIsResourceReference@4 @ 0x69980F0B (__imp_load__ResourceManagerQueueIsResourceReference@4.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_mrmcorer_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_MrmCoreR_dll, a1);
  return Helper2(a3, a2);
}
