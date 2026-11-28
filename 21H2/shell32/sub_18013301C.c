/*
 * XREFs of sub_18013301C @ 0x18013301C
 * Callers:
 *     sub_180445078 @ 0x180445078 (sub_180445078.c)
 * Callees:
 *     sub_180132FEC @ 0x180132FEC (sub_180132FEC.c)
 */

BOOL __fastcall sub_18013301C(__int64 a1)
{
  BOOL result; // eax

  if ( *(_BYTE *)(a1 + 16) )
    return sub_180132FEC(a1);
  return result;
}
