/*
 * XREFs of sub_180208980 @ 0x180208980
 * Callers:
 *     sub_18021F428 @ 0x18021F428 (sub_18021F428.c)
 * Callees:
 *     sub_1800D6994 @ 0x1800D6994 (sub_1800D6994.c)
 *     sub_18020EC04 @ 0x18020EC04 (sub_18020EC04.c)
 */

__int64 __fastcall sub_180208980(__int64 a1)
{
  __int64 v1; // rcx
  unsigned int v2; // ebx

  v2 = 0;
  if ( !(unsigned int)sub_1800D6994(a1 - 400) )
    return (unsigned int)sub_18020EC04(v1, 0LL) != 0;
  return v2;
}
