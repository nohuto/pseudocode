/*
 * XREFs of __tailMerge_efsutil_dll @ 0x6997EFAC
 * Callers:
 *     __imp_load__EfsUtilGetCurrentKey@16 @ 0x6997EFA2 (__imp_load__EfsUtilGetCurrentKey@16.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_efsutil_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_EFSUTIL_dll, a1);
  return Helper2(a3, a2);
}
