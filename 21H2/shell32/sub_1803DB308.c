/*
 * XREFs of sub_1803DB308 @ 0x1803DB308
 * Callers:
 *     sub_1800470F0 @ 0x1800470F0 (sub_1800470F0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

char sub_1803DB308()
{
  char v0; // bl
  SOCKET v1; // rax
  struct WSAData WSAData; // [rsp+20h] [rbp-1B8h] BYREF

  v0 = 0;
  if ( !WSAStartup(0x101u, &WSAData) )
  {
    if ( WSAData.wVersion == 257 )
    {
      v1 = socket(26, 1, 0);
      if ( v1 != -1LL )
      {
        closesocket(v1);
        v0 = 1;
      }
    }
    WSACleanup();
  }
  return v0;
}
