/*
 * XREFs of sub_1803AA0AC @ 0x1803AA0AC
 * Callers:
 *     sub_1803AA2A0 @ 0x1803AA2A0 (sub_1803AA2A0.c)
 *     sub_180435E88 @ 0x180435E88 (sub_180435E88.c)
 * Callees:
 *     sub_1800EEBA0 @ 0x1800EEBA0 (sub_1800EEBA0.c)
 */

__int64 __fastcall sub_1803AA0AC(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return sub_1800EEBA0(result);
  return result;
}
