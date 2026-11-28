/*
 * XREFs of sub_1800D82A0 @ 0x1800D82A0
 * Callers:
 *     sub_1800D81A4 @ 0x1800D81A4 (sub_1800D81A4.c)
 *     sub_18015D5C0 @ 0x18015D5C0 (sub_18015D5C0.c)
 * Callees:
 *     sub_18010F080 @ 0x18010F080 (sub_18010F080.c)
 */

__int64 __fastcall sub_1800D82A0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 4);
  if ( !v1 && a1 )
    sub_18010F080((LPVOID)a1);
  return v1;
}
