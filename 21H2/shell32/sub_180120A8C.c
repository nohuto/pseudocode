/*
 * XREFs of sub_180120A8C @ 0x180120A8C
 * Callers:
 *     sub_1800C8CA0 @ 0x1800C8CA0 (sub_1800C8CA0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121030 @ 0x180121030 (sub_180121030.c)
 *     sub_1801211DC @ 0x1801211DC (sub_1801211DC.c)
 *     sub_180121230 @ 0x180121230 (sub_180121230.c)
 */

__int64 __fastcall sub_180120A8C(unsigned int a1, unsigned __int16 a2, __int64 a3)
{
  unsigned int v5; // edi
  unsigned int v6; // ebx
  _BYTE v8[96]; // [rsp+30h] [rbp-158h] BYREF
  _BYTE v9[208]; // [rsp+90h] [rbp-F8h] BYREF

  v5 = a3;
  v6 = sub_180121230(v8, 0LL, a3, v9);
  if ( !v6 )
  {
    v6 = sub_180121030(v8, a1, a2, v5);
    sub_1801211DC(v8);
  }
  return v6;
}
