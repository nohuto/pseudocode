/*
 * XREFs of __tailMerge_cryptsp_dll @ 0x6997DAA2
 * Callers:
 *     __imp_load__CryptAcquireContextW@20 @ 0x6997DA98 (__imp_load__CryptAcquireContextW@20.c)
 *     __imp_load__CryptCreateHash@20 @ 0x6997DAB3 (__imp_load__CryptCreateHash@20.c)
 *     __imp_load__CryptHashData@16 @ 0x6997DABD (__imp_load__CryptHashData@16.c)
 *     __imp_load__CryptGetHashParam@20 @ 0x6997DAC7 (__imp_load__CryptGetHashParam@20.c)
 *     __imp_load__CryptDestroyHash@4 @ 0x6997DAD1 (__imp_load__CryptDestroyHash@4.c)
 *     __imp_load__CryptReleaseContext@8 @ 0x6997DADB (__imp_load__CryptReleaseContext@8.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_cryptsp_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_CRYPTSP_dll, a1);
  return Helper2(a3, a2);
}
