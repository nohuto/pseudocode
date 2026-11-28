/*
 * XREFs of sub_1805178B0 @ 0x1805178B0
 * Callers:
 *     sub_180519410 @ 0x180519410 (sub_180519410.c)
 * Callees:
 *     sub_180516D38 @ 0x180516D38 (sub_180516D38.c)
 */

__int64 __fastcall sub_1805178B0(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  if ( !v1 && a1 )
    sub_180516D38((__int64 *)a1);
  return v1;
}
