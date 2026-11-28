/*
 * XREFs of sub_18006BF70 @ 0x18006BF70
 * Callers:
 *     sub_18006BEB0 @ 0x18006BEB0 (sub_18006BEB0.c)
 *     sub_18015FB50 @ 0x18015FB50 (sub_18015FB50.c)
 *     sub_18015FB60 @ 0x18015FB60 (sub_18015FB60.c)
 *     sub_18015FB70 @ 0x18015FB70 (sub_18015FB70.c)
 *     sub_18015FB80 @ 0x18015FB80 (sub_18015FB80.c)
 *     sub_18015FB90 @ 0x18015FB90 (sub_18015FB90.c)
 * Callees:
 *     sub_1800E71D8 @ 0x1800E71D8 (sub_1800E71D8.c)
 */

__int64 __fastcall sub_18006BF70(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 26);
  if ( !v1 && a1 )
    sub_1800E71D8((LPVOID)a1);
  return v1;
}
