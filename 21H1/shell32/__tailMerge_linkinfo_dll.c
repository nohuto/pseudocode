/*
 * XREFs of __tailMerge_linkinfo_dll @ 0x6998107F
 * Callers:
 *     __imp_load__CreateLinkInfoW@8 @ 0x69981075 (__imp_load__CreateLinkInfoW@8.c)
 *     __imp_load__GetLinkInfoData@12 @ 0x69981090 (__imp_load__GetLinkInfoData@12.c)
 *     __imp_load__IsValidLinkInfo@4 @ 0x6998109A (__imp_load__IsValidLinkInfo@4.c)
 *     __imp_load__ResolveLinkInfoW@24 @ 0x699810A4 (__imp_load__ResolveLinkInfoW@24.c)
 *     __imp_load__DestroyLinkInfo@4 @ 0x699810AE (__imp_load__DestroyLinkInfo@4.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_linkinfo_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_LINKINFO_dll, a1);
  return Helper2(a3, a2);
}
