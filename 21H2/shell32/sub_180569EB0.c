/*
 * XREFs of sub_180569EB0 @ 0x180569EB0
 * Callers:
 *     sub_18056D210 @ 0x18056D210 (sub_18056D210.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18057DA6C @ 0x18057DA6C (sub_18057DA6C.c)
 */

__int64 __fastcall sub_180569EB0(HWND a1)
{
  LRESULT v1; // rax
  unsigned int v3; // [rsp+20h] [rbp-18h] BYREF
  _BYTE v4[4]; // [rsp+24h] [rbp-14h] BYREF

  v3 = 0;
  v1 = SendMessageW(a1, 0x431u, 0LL, 0LL);
  if ( v1 )
    sub_18057DA6C(v1, &v3, v4);
  return v3;
}
