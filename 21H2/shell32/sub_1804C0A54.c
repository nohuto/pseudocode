/*
 * XREFs of sub_1804C0A54 @ 0x1804C0A54
 * Callers:
 *     sub_1804BEFCC @ 0x1804BEFCC (sub_1804BEFCC.c)
 *     sub_1804BFAF0 @ 0x1804BFAF0 (sub_1804BFAF0.c)
 *     sub_1804C0AD8 @ 0x1804C0AD8 (sub_1804C0AD8.c)
 * Callees:
 *     sub_1804C0F40 @ 0x1804C0F40 (sub_1804C0F40.c)
 */

__int64 __fastcall sub_1804C0A54(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_1804C0F40(v1);
  }
  return result;
}
