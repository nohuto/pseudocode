/*
 * XREFs of sub_18050B700 @ 0x18050B700
 * Callers:
 *     sub_18015F4E0 @ 0x18015F4E0 (sub_18015F4E0.c)
 *     sub_18015F4F0 @ 0x18015F4F0 (sub_18015F4F0.c)
 *     sub_18015F500 @ 0x18015F500 (sub_18015F500.c)
 *     sub_1804EE4F4 @ 0x1804EE4F4 (sub_1804EE4F4.c)
 *     sub_18050D66C @ 0x18050D66C (sub_18050D66C.c)
 *     sub_18050D8D0 @ 0x18050D8D0 (sub_18050D8D0.c)
 * Callees:
 *     sub_18050AD10 @ 0x18050AD10 (sub_18050AD10.c)
 */

__int64 __fastcall sub_18050B700(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 1368);
  if ( !v1 && a1 )
    sub_18050AD10((LPVOID)a1, 1);
  return v1;
}
