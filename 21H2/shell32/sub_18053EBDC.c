/*
 * XREFs of sub_18053EBDC @ 0x18053EBDC
 * Callers:
 *     sub_18053F714 @ 0x18053F714 (sub_18053F714.c)
 * Callees:
 *     sub_18052D2C0 @ 0x18052D2C0 (sub_18052D2C0.c)
 *     sub_18053E9A4 @ 0x18053E9A4 (sub_18053E9A4.c)
 */

__int64 __fastcall sub_18053EBDC(char *a1, unsigned int a2, HBITMAP *a3)
{
  __int64 result; // rax
  _QWORD v5[3]; // [rsp+40h] [rbp-18h] BYREF
  unsigned int v6; // [rsp+60h] [rbp+8h] BYREF
  __int64 v7; // [rsp+78h] [rbp+20h] BYREF

  result = 2147942487LL;
  if ( a1 && a3 )
  {
    v7 = 0LL;
    v6 = 0;
    v5[0] = 0LL;
    result = sub_18052D2C0((__int64)a1, 0LL, a1, a2, &v7, (int *)&v6, v5);
    if ( (int)result >= 0 )
      return sub_18053E9A4(v7, v6, a3);
  }
  return result;
}
