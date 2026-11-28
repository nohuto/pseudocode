/*
 * XREFs of sub_1800DA910 @ 0x1800DA910
 * Callers:
 *     sub_1800DA860 @ 0x1800DA860 (sub_1800DA860.c)
 *     sub_18015ABF0 @ 0x18015ABF0 (sub_18015ABF0.c)
 *     sub_18015AC00 @ 0x18015AC00 (sub_18015AC00.c)
 *     sub_18015AC10 @ 0x18015AC10 (sub_18015AC10.c)
 *     sub_18015AC20 @ 0x18015AC20 (sub_18015AC20.c)
 *     sub_18015AC30 @ 0x18015AC30 (sub_18015AC30.c)
 *     sub_18015AC40 @ 0x18015AC40 (sub_18015AC40.c)
 *     sub_18015AC50 @ 0x18015AC50 (sub_18015AC50.c)
 *     sub_18015AC60 @ 0x18015AC60 (sub_18015AC60.c)
 * Callees:
 *     sub_180102080 @ 0x180102080 (sub_180102080.c)
 */

__int64 __fastcall sub_1800DA910(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 20);
  if ( !v1 && a1 )
    sub_180102080((LPVOID)a1);
  return v1;
}
