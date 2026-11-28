/*
 * XREFs of __tailMerge_wininet_dll @ 0x6997ECF8
 * Callers:
 *     __imp_load__CreateUrlCacheEntryW@20 @ 0x6997ECEE (__imp_load__CreateUrlCacheEntryW@20.c)
 *     __imp_load__CommitUrlCacheEntryW@44 @ 0x6997ED09 (__imp_load__CommitUrlCacheEntryW@44.c)
 *     __imp_load__InternetCreateUrlW@16 @ 0x6997ED13 (__imp_load__InternetCreateUrlW@16.c)
 *     __imp_load__InternetCrackUrlW@16 @ 0x6997ED1D (__imp_load__InternetCrackUrlW@16.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_wininet_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_WININET_dll, a1);
  return Helper2(a3, a2);
}
