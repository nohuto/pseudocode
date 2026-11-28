/*
 * XREFs of sub_180552840 @ 0x180552840
 * Callers:
 *     sub_18015FF30 @ 0x18015FF30 (sub_18015FF30.c)
 *     sub_18015FF40 @ 0x18015FF40 (sub_18015FF40.c)
 *     sub_18055215C @ 0x18055215C (sub_18055215C.c)
 *     sub_1805527E0 @ 0x1805527E0 (sub_1805527E0.c)
 * Callees:
 *     sub_180552120 @ 0x180552120 (sub_180552120.c)
 */

__int64 __fastcall sub_180552840(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 18);
  if ( !v1 && a1 )
    sub_180552120((LPVOID)a1, 1);
  return v1;
}
