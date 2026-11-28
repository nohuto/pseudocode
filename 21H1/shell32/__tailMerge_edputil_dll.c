/*
 * XREFs of __tailMerge_edputil_dll @ 0x69980FA4
 * Callers:
 *     __imp_load__EdpGetIsManaged@0 @ 0x69980F9A (__imp_load__EdpGetIsManaged@0.c)
 *     __imp_load__EdpRequestAccess@28 @ 0x69980FB5 (__imp_load__EdpRequestAccess@28.c)
 *     __imp_load__EdpGetEnterpriseIdForDataObject@8 @ 0x69980FBF (__imp_load__EdpGetEnterpriseIdForDataObject@8.c)
 *     __imp_load__EdpGetEnterpriseIdForClipboard@4 @ 0x69980FC9 (__imp_load__EdpGetEnterpriseIdForClipboard@4.c)
 *     __imp_load__EdpGetContextForProcess@8 @ 0x69980FD3 (__imp_load__EdpGetContextForProcess@8.c)
 *     __imp_load__EdpIsContextExemptOrEnlightenedAllowed@12 @ 0x69980FDD (__imp_load__EdpIsContextExemptOrEnlightenedAllowed@12.c)
 *     __imp_load__EdpCheckAccessForContext@12 @ 0x69980FE7 (__imp_load__EdpCheckAccessForContext@12.c)
 *     __imp_load__EdpFreeContext@4 @ 0x69981000 (__imp_load__EdpFreeContext@4.c)
 *     __imp_load__EdpCheckAccess@12 @ 0x6998100A (__imp_load__EdpCheckAccess@12.c)
 *     __imp_load__EdpUtilFreeEnterpriseContext@4 @ 0x69981014 (__imp_load__EdpUtilFreeEnterpriseContext@4.c)
 *     __imp_load__EdpUtilGetEnterpriseContextByName@12 @ 0x6998101E (__imp_load__EdpUtilGetEnterpriseContextByName@12.c)
 *     __imp_load__EdpGetPrimaryIdentities@8 @ 0x69981028 (__imp_load__EdpGetPrimaryIdentities@8.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_edputil_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_edputil_dll, a1);
  return Helper2(a3, a2);
}
