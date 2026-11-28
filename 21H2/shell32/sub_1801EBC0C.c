/*
 * XREFs of sub_1801EBC0C @ 0x1801EBC0C
 * Callers:
 *     sub_180287950 @ 0x180287950 (sub_180287950.c)
 *     sub_18037D1A0 @ 0x18037D1A0 (sub_18037D1A0.c)
 * Callees:
 *     sub_1800FEAD0 @ 0x1800FEAD0 (sub_1800FEAD0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801F3A68 @ 0x1801F3A68 (sub_1801F3A68.c)
 */

__int64 __fastcall sub_1801EBC0C(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 result; // rax
  int v7; // edx
  _WORD v8[264]; // [rsp+20h] [rbp-228h] BYREF

  result = sub_1800FEAD0(a2, v8);
  if ( (int)result >= 0 )
  {
    v7 = sub_1801F3A68(a1, a2, v8, a3);
    if ( (unsigned int)(v7 - 2) <= 2 )
    {
      return 0LL;
    }
    else
    {
      result = 2147500037LL;
      if ( v7 == 1 )
        return 2147943623LL;
    }
  }
  return result;
}
