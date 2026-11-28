/*
 * XREFs of sub_180111580 @ 0x180111580
 * Callers:
 *     sub_180111450 @ 0x180111450 (sub_180111450.c)
 *     sub_18015FDD0 @ 0x18015FDD0 (sub_18015FDD0.c)
 *     sub_18015FDE0 @ 0x18015FDE0 (sub_18015FDE0.c)
 * Callees:
 *     sub_180111CD0 @ 0x180111CD0 (sub_180111CD0.c)
 */

__int64 __fastcall sub_180111580(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 20);
  if ( !v1 && a1 )
    sub_180111CD0((LPVOID)a1);
  return v1;
}
