/*
 * XREFs of sub_1804BA3E4 @ 0x1804BA3E4
 * Callers:
 *     sub_1804B94D0 @ 0x1804B94D0 (sub_1804B94D0.c)
 *     sub_1804B98D0 @ 0x1804B98D0 (sub_1804B98D0.c)
 *     sub_1804B99D0 @ 0x1804B99D0 (sub_1804B99D0.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804BA91C @ 0x1804BA91C (sub_1804BA91C.c)
 */

__int64 __fastcall sub_1804BA3E4(_DWORD *a1)
{
  unsigned int v2; // ebx
  int Connection3W; // eax
  int v5; // [rsp+30h] [rbp-28h] BYREF
  _WORD v6[6]; // [rsp+34h] [rbp-24h] BYREF

  sub_1804BA91C();
  v2 = 0;
  if ( !a1[146] )
  {
    v5 = 4;
    v6[0] = 0;
    sub_180092E30(v6, 3LL, (__int64)(a1 + 13));
    Connection3W = WNetGetConnection3W(v6, 0LL, 1LL, a1 + 148, &v5);
    a1[147] = Connection3W;
    if ( !Connection3W )
      LOBYTE(v2) = a1[148] != 1;
  }
  return v2;
}
