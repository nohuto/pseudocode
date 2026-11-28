/*
 * XREFs of sub_1801209D8 @ 0x1801209D8
 * Callers:
 *     sub_1801207AC @ 0x1801207AC (sub_1801207AC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180120F18 @ 0x180120F18 (sub_180120F18.c)
 *     sub_1801211DC @ 0x1801211DC (sub_1801211DC.c)
 *     sub_180121230 @ 0x180121230 (sub_180121230.c)
 *     sub_180121544 @ 0x180121544 (sub_180121544.c)
 */

__int64 __fastcall sub_1801209D8(unsigned int a1, __int64 a2, __int64 a3, unsigned int a4, _DWORD *a5)
{
  unsigned int v7; // ebp
  unsigned int v8; // edi
  _BYTE v10[96]; // [rsp+30h] [rbp-158h] BYREF
  _BYTE v11[208]; // [rsp+90h] [rbp-F8h] BYREF

  v7 = a3;
  v8 = 0;
  if ( !(unsigned int)sub_180121230(v10, a1, a3, v11) )
  {
    v8 = sub_180121544(v10, a2, v7, a4);
    if ( a5 )
      *a5 |= sub_180120F18(v10);
    sub_1801211DC(v10);
  }
  return v8;
}
