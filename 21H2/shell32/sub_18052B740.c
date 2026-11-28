/*
 * XREFs of sub_18052B740 @ 0x18052B740
 * Callers:
 *     sub_18052B880 @ 0x18052B880 (sub_18052B880.c)
 *     sub_18052B9BC @ 0x18052B9BC (sub_18052B9BC.c)
 * Callees:
 *     sub_18052B520 @ 0x18052B520 (sub_18052B520.c)
 */

__int64 __fastcall sub_18052B740(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  if ( !v1 && a1 )
    sub_18052B520((__int64 *)a1);
  return v1;
}
