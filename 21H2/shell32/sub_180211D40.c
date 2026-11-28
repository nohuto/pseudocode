/*
 * XREFs of sub_180211D40 @ 0x180211D40
 * Callers:
 *     sub_180213AF0 @ 0x180213AF0 (sub_180213AF0.c)
 * Callees:
 *     sub_1800D86A0 @ 0x1800D86A0 (sub_1800D86A0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180533220 @ 0x180533220 (sub_180533220.c)
 */

__int64 __fastcall sub_180211D40(__int64 a1, unsigned int a2)
{
  __int64 result; // rax
  char v5[528]; // [rsp+20h] [rbp-228h] BYREF

  result = sub_1800D86A0(a1, v5, 0x104u);
  if ( (int)result >= 0 )
    return sub_180533220(v5, a2, *(_QWORD *)(a1 + 440));
  return result;
}
