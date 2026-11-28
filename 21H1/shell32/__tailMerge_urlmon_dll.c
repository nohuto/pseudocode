/*
 * XREFs of __tailMerge_urlmon_dll @ 0x6997ECBF
 * Callers:
 *     __imp_load__CreateUri@16 @ 0x6997ECB5 (__imp_load__CreateUri@16.c)
 *     __imp_load__CoInternetCreateSecurityManager@12 @ 0x6997ECD0 (__imp_load__CoInternetCreateSecurityManager@12.c)
 *     __imp_load__RegisterBindStatusCallback@16 @ 0x6997ECDA (__imp_load__RegisterBindStatusCallback@16.c)
 *     __imp_load__RevokeBindStatusCallback@8 @ 0x6997ECE4 (__imp_load__RevokeBindStatusCallback@8.c)
 *     __imp_load__AppDataIUriToFileIUri@24 @ 0x699805F3 (__imp_load__AppDataIUriToFileIUri@24.c)
 *     __imp_load__AppXIUriToFileIUri@20 @ 0x699805FD (__imp_load__AppXIUriToFileIUri@20.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_urlmon_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_urlmon_dll, a1);
  return Helper2(a3, a2);
}
