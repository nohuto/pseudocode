/*
 * XREFs of sub_1800191A0 @ 0x1800191A0
 * Callers:
 *     sub_1800190D0 @ 0x1800190D0 (sub_1800190D0.c)
 *     sub_18015D100 @ 0x18015D100 (sub_18015D100.c)
 * Callees:
 *     sub_1804332B8 @ 0x1804332B8 (sub_1804332B8.c)
 */

__int64 __fastcall sub_1800191A0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 6);
  if ( !v1 && a1 )
    sub_1804332B8((LPVOID)a1);
  return v1;
}
