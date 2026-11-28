/*
 * XREFs of __tailMerge_wininet_dll @ 0x10128339
 * Callers:
 *     __imp_load__InternetSetOptionW@16 @ 0x1012832F (__imp_load__InternetSetOptionW@16.c)
 *     __imp_load__HttpOpenRequestW@32 @ 0x1012834A (__imp_load__HttpOpenRequestW@32.c)
 *     __imp_load__HttpSendRequestW@20 @ 0x10128354 (__imp_load__HttpSendRequestW@20.c)
 *     __imp_load__HttpQueryInfoW@20 @ 0x1012835E (__imp_load__HttpQueryInfoW@20.c)
 *     __imp_load__InternetCloseHandle@4 @ 0x10128368 (__imp_load__InternetCloseHandle@4.c)
 *     __imp_load__InternetReadFile@16 @ 0x10128372 (__imp_load__InternetReadFile@16.c)
 *     __imp_load__InternetGetCookieEx2@20 @ 0x1012837C (__imp_load__InternetGetCookieEx2@20.c)
 *     __imp_load__InternetFreeCookies@8 @ 0x10128386 (__imp_load__InternetFreeCookies@8.c)
 *     __imp_load__InternetSetCookieEx2@20 @ 0x10128390 (__imp_load__InternetSetCookieEx2@20.c)
 *     __imp_load__HttpAddRequestHeadersW@16 @ 0x1012839A (__imp_load__HttpAddRequestHeadersW@16.c)
 *     __imp_load__InternetOpenW@20 @ 0x101283A4 (__imp_load__InternetOpenW@20.c)
 *     __imp_load__InternetConnectW@32 @ 0x101283AE (__imp_load__InternetConnectW@32.c)
 *     __imp_load__FindFirstUrlCacheGroup@24 @ 0x101283B8 (__imp_load__FindFirstUrlCacheGroup@24.c)
 *     __imp_load__GetUrlCacheGroupAttributeW@28 @ 0x101283C2 (__imp_load__GetUrlCacheGroupAttributeW@28.c)
 *     __imp_load__FindNextUrlCacheGroup@12 @ 0x101283CC (__imp_load__FindNextUrlCacheGroup@12.c)
 *     __imp_load__FindCloseUrlCache@4 @ 0x101283D6 (__imp_load__FindCloseUrlCache@4.c)
 *     __imp_load__DeleteUrlCacheGroup@16 @ 0x101283E0 (__imp_load__DeleteUrlCacheGroup@16.c)
 *     __imp_load__CreateUrlCacheEntryW@20 @ 0x101283EA (__imp_load__CreateUrlCacheEntryW@20.c)
 *     __imp_load__InternetCrackUrlW@16 @ 0x101283F4 (__imp_load__InternetCrackUrlW@16.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x100ABAD0 (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_wininet_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_WININET_dll, a1);
  return Helper2(a3, a2);
}
