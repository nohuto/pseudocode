/*
 * XREFs of sub_1800042A4 @ 0x1800042A4
 * Callers:
 *     sub_180004DEC @ 0x180004DEC (sub_180004DEC.c)
 *     sub_18024B654 @ 0x18024B654 (sub_18024B654.c)
 * Callees:
 *     sub_180004930 @ 0x180004930 (sub_180004930.c)
 */

__int64 __fastcall sub_1800042A4(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 result; // rax

  v2 = a1 + 8;
  result = sub_180004930(a1 + 8, 38207501LL, 0LL, a2);
  if ( (int)result < 0 )
    return sub_180004930(v2, 38207500LL, 0LL, a2);
  return result;
}
