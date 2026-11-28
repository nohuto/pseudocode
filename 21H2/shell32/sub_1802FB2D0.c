/*
 * XREFs of sub_1802FB2D0 @ 0x1802FB2D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802FB2D0(__int64 a1, _DWORD *a2)
{
  SOCKET v3; // rax
  WSAData WSAData; // [rsp+20h] [rbp-1B8h] BYREF

  *a2 = 0;
  if ( !WSAStartup(0x101u, &WSAData) )
  {
    if ( WSAData.wVersion == 257 )
    {
      v3 = socket(26, 1, 0);
      if ( v3 != -1LL )
      {
        closesocket(v3);
        *a2 = 1;
      }
    }
    WSACleanup();
  }
  return 0LL;
}
