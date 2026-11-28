/*
 * XREFs of sub_18036F580 @ 0x18036F580
 * Callers:
 *     sub_1802C13A0 @ 0x1802C13A0 (sub_1802C13A0.c)
 *     sub_18036E75C @ 0x18036E75C (sub_18036E75C.c)
 * Callees:
 *     sub_18036F198 @ 0x18036F198 (sub_18036F198.c)
 */

__int64 __fastcall sub_18036F580(__int64 a1, char **a2)
{
  __int64 result; // rax
  int v4; // [rsp+40h] [rbp+18h] BYREF

  result = sub_18036F198(a1, a2, &v4);
  if ( (int)result >= 0 && !*a2 )
    return 2147942402LL;
  return result;
}
