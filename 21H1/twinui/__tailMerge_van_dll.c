/*
 * XREFs of __tailMerge_van_dll @ 0x10129CB6
 * Callers:
 *     __imp_load_?ShowVAN@@YGJ_N0PAUIPopupBase@@@Z @ 0x10129CAC (__imp_load_-ShowVAN@@YGJ_N0PAUIPopupBase@@@Z.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x100ABAD0 (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_van_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_van_dll, a1);
  return Helper2(a3, a2);
}
