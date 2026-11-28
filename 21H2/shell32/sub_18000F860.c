/*
 * XREFs of sub_18000F860 @ 0x18000F860
 * Callers:
 *     sub_18000F7D0 @ 0x18000F7D0 (sub_18000F7D0.c)
 *     sub_18015EC40 @ 0x18015EC40 (sub_18015EC40.c)
 *     sub_18015EC50 @ 0x18015EC50 (sub_18015EC50.c)
 *     sub_18015EC60 @ 0x18015EC60 (sub_18015EC60.c)
 *     sub_18015EC70 @ 0x18015EC70 (sub_18015EC70.c)
 *     sub_18015EC80 @ 0x18015EC80 (sub_18015EC80.c)
 *     sub_1804DA8E4 @ 0x1804DA8E4 (sub_1804DA8E4.c)
 *     sub_1804DAD38 @ 0x1804DAD38 (sub_1804DAD38.c)
 * Callees:
 *     sub_18000F8A0 @ 0x18000F8A0 (sub_18000F8A0.c)
 */

__int64 __fastcall sub_18000F860(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 14);
  if ( !v1 && a1 )
    sub_18000F8A0((LPVOID)a1);
  return v1;
}
