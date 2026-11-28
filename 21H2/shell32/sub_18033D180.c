/*
 * XREFs of sub_18033D180 @ 0x18033D180
 * Callers:
 *     sub_180158A30 @ 0x180158A30 (sub_180158A30.c)
 *     sub_180158A40 @ 0x180158A40 (sub_180158A40.c)
 *     sub_180158A50 @ 0x180158A50 (sub_180158A50.c)
 *     sub_18033CD80 @ 0x18033CD80 (sub_18033CD80.c)
 * Callees:
 *     sub_18033CCFC @ 0x18033CCFC (sub_18033CCFC.c)
 */

__int64 __fastcall sub_18033D180(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 32));
  if ( !v1 && a1 )
    sub_18033CCFC((__int64 *)a1);
  return v1;
}
