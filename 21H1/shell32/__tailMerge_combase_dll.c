/*
 * XREFs of __tailMerge_combase_dll @ 0x69980DBB
 * Callers:
 *     __imp_load__RoGetDesignModeV2@4 @ 0x69980DB1 (__imp_load__RoGetDesignModeV2@4.c)
 *     __imp_load__RoGetDesignMode@4 @ 0x69980DCC (__imp_load__RoGetDesignMode@4.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_combase_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_combase_dll, a1);
  return Helper2(a3, a2);
}
