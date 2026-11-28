/*
 * XREFs of sub_1804AD7A0 @ 0x1804AD7A0
 * Callers:
 *     sub_18015E1C0 @ 0x18015E1C0 (sub_18015E1C0.c)
 *     sub_18015E1D0 @ 0x18015E1D0 (sub_18015E1D0.c)
 *     sub_18015E1E0 @ 0x18015E1E0 (sub_18015E1E0.c)
 *     sub_18015E1F0 @ 0x18015E1F0 (sub_18015E1F0.c)
 *     sub_18015E200 @ 0x18015E200 (sub_18015E200.c)
 *     sub_18015E210 @ 0x18015E210 (sub_18015E210.c)
 *     sub_18015E220 @ 0x18015E220 (sub_18015E220.c)
 *     sub_18015E230 @ 0x18015E230 (sub_18015E230.c)
 *     sub_18015E240 @ 0x18015E240 (sub_18015E240.c)
 *     sub_18015E250 @ 0x18015E250 (sub_18015E250.c)
 *     sub_18015E260 @ 0x18015E260 (sub_18015E260.c)
 *     sub_18015E270 @ 0x18015E270 (sub_18015E270.c)
 *     sub_18038B1F0 @ 0x18038B1F0 (sub_18038B1F0.c)
 * Callees:
 *     sub_1804AA670 @ 0x1804AA670 (sub_1804AA670.c)
 */

__int64 __fastcall sub_1804AD7A0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 28);
  if ( !v1 && a1 )
    sub_1804AA670((LPVOID)a1, 1);
  return v1;
}
