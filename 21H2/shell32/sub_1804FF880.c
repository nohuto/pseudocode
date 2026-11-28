/*
 * XREFs of sub_1804FF880 @ 0x1804FF880
 * Callers:
 *     sub_18050BFE8 @ 0x18050BFE8 (sub_18050BFE8.c)
 * Callees:
 *     sub_1804F94D0 @ 0x1804F94D0 (sub_1804F94D0.c)
 */

__int64 __fastcall sub_1804FF880(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 1344);
  if ( !v1 && a1 )
    sub_1804F94D0((std::exception *)a1, 1);
  return v1;
}
