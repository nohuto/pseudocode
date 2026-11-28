/*
 * XREFs of sub_1804E85E0 @ 0x1804E85E0
 * Callers:
 *     sub_18015EEA0 @ 0x18015EEA0 (sub_18015EEA0.c)
 *     sub_1804EDAB4 @ 0x1804EDAB4 (sub_1804EDAB4.c)
 * Callees:
 *     sub_1804E5940 @ 0x1804E5940 (sub_1804E5940.c)
 */

__int64 __fastcall sub_1804E85E0(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 24));
  if ( !v1 && a1 )
    sub_1804E5940((__int64 *)a1, 1);
  return v1;
}
