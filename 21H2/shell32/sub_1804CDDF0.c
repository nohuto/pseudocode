/*
 * XREFs of sub_1804CDDF0 @ 0x1804CDDF0
 * Callers:
 *     sub_18015E970 @ 0x18015E970 (sub_18015E970.c)
 *     sub_18015E980 @ 0x18015E980 (sub_18015E980.c)
 *     sub_18015E990 @ 0x18015E990 (sub_18015E990.c)
 *     sub_18015E9A0 @ 0x18015E9A0 (sub_18015E9A0.c)
 *     sub_18015E9B0 @ 0x18015E9B0 (sub_18015E9B0.c)
 *     sub_18015E9C0 @ 0x18015E9C0 (sub_18015E9C0.c)
 *     sub_1804CC3F4 @ 0x1804CC3F4 (sub_1804CC3F4.c)
 *     sub_1804CEF98 @ 0x1804CEF98 (sub_1804CEF98.c)
 * Callees:
 *     sub_1804CC500 @ 0x1804CC500 (sub_1804CC500.c)
 */

__int64 __fastcall sub_1804CDDF0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 22);
  if ( !v1 && a1 )
    sub_1804CC500((LPVOID)a1, 1);
  return v1;
}
