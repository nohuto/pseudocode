/*
 * XREFs of sub_1804EE3D0 @ 0x1804EE3D0
 * Callers:
 *     sub_18015EEF0 @ 0x18015EEF0 (sub_18015EEF0.c)
 *     sub_18015EF00 @ 0x18015EF00 (sub_18015EF00.c)
 *     sub_18015EF10 @ 0x18015EF10 (sub_18015EF10.c)
 *     sub_18015EF20 @ 0x18015EF20 (sub_18015EF20.c)
 *     sub_1804EE5A0 @ 0x1804EE5A0 (sub_1804EE5A0.c)
 * Callees:
 *     sub_1804EDF30 @ 0x1804EDF30 (sub_1804EDF30.c)
 */

__int64 __fastcall sub_1804EE3D0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 14);
  if ( !v1 && a1 )
    sub_1804EDF30((LPVOID)a1, 1);
  return v1;
}
