/*
 * XREFs of ?_OnTimer@CMenuSFToolbar@@MAEJI@Z @ 0x69CE56E0
 * Callers:
 *     ?_OnTimer@CMenuSFToolbar@@OBAA@AEJI@Z @ 0x699B5400 (-_OnTimer@CMenuSFToolbar@@OBAA@AEJI@Z.c)
 * Callees:
 *     ?_OnTimer@CMenuToolbarBase@@MAEJI@Z @ 0x69CE0A80 (-_OnTimer@CMenuToolbarBase@@MAEJI@Z.c)
 */

int __thiscall CMenuSFToolbar::_OnTimer(HWND *this, unsigned int a2)
{
  UINT_PTR v4; // [esp-4h] [ebp-8h]

  if ( a2 == 32772 )
  {
    LODWORD(v4) = 32772;
    KillTimer(this[41], v4);
    this[85] = (HWND)((unsigned int)this[85] & 0xFFFFFFDF);
  }
  else
  {
    if ( a2 != 32774 )
      return CMenuToolbarBase::_OnTimer((CMenuToolbarBase *)(this + 64), a2);
    LODWORD(v4) = 32774;
    KillTimer(this[41], v4);
    this[85] = (HWND)((unsigned int)this[85] & 0xFFFFFFBF);
  }
  return 1;
}
