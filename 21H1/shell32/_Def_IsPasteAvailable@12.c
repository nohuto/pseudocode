/*
 * XREFs of _Def_IsPasteAvailable@12 @ 0x698B2449
 * Callers:
 *     _Def_InitEditCommands@24 @ 0x698B2830 (_Def_InitEditCommands@24.c)
 *     ?_AllowCommand@CDefView@@AAEHI@Z @ 0x69A48FFD (-_AllowCommand@CDefView@@AAEHI@Z.c)
 * Callees:
 *     _Def_ArePasteEffectsAvailable@16 @ 0x698B246E (_Def_ArePasteEffectsAvailable@16.c)
 */

BOOL __fastcall Def_IsPasteAvailable(int a1, _DWORD *a2, int a3)
{
  *a2 = 0;
  Def_ArePasteEffectsAvailable(a1, 7, a3, a2);
  return (*(_BYTE *)a2 & 3) != 0;
}
