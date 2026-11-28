/*
 * XREFs of sub_1804AD770 @ 0x1804AD770
 * Callers:
 *     sub_18015E1A0 @ 0x18015E1A0 (sub_18015E1A0.c)
 *     sub_18015E1B0 @ 0x18015E1B0 (sub_18015E1B0.c)
 *     sub_1804AE9FC @ 0x1804AE9FC (sub_1804AE9FC.c)
 * Callees:
 *     sub_1804AA5EC @ 0x1804AA5EC (sub_1804AA5EC.c)
 */

__int64 __fastcall sub_1804AD770(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 24));
  if ( !v1 && a1 )
    sub_1804AA5EC((__int64 *)a1);
  return v1;
}
