/*
 * XREFs of ?_SameChars@CControlPanelTypeAhead@@AAE_NPBGG@Z @ 0x69C5AB34
 * Callers:
 *     ?OnInput@CControlPanelTypeAhead@@QAEXPAUKeyboardEvent@DirectUI@@@Z @ 0x69C5A779 (-OnInput@CControlPanelTypeAhead@@QAEXPAUKeyboardEvent@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

char __thiscall CControlPanelTypeAhead::_SameChars(
        CControlPanelTypeAhead *this,
        const unsigned __int16 *a2,
        unsigned __int16 a3)
{
  const unsigned __int16 *v3; // esi
  char v4; // dl
  unsigned __int16 i; // ax

  v3 = a2;
  v4 = 1;
  for ( i = *a2; *v3; i = *v3 )
  {
    ++v3;
    v4 = i != a3 ? 0 : v4;
  }
  return v4;
}
