/*
 * XREFs of ?_ResetBurnState@CCDBurn@@AAEXXZ @ 0x69A32CB0
 * Callers:
 *     ?_BurnThread@CCDBurn@@CGKPAX@Z @ 0x69A2C890 (-_BurnThread@CCDBurn@@CGKPAX@Z.c)
 * Callees:
 *     ?_SetProgress@CCDBurn@@AAEXK@Z @ 0x69A336A1 (-_SetProgress@CCDBurn@@AAEXK@Z.c)
 *     ?_SetStatus@CCDBurn@@AAEXI@Z @ 0x69A336D5 (-_SetStatus@CCDBurn@@AAEXI@Z.c)
 *     ?_SetTimeRemaining@CCDBurn@@AAEXJ@Z @ 0x69A33731 (-_SetTimeRemaining@CCDBurn@@AAEXJ@Z.c)
 */

void __thiscall CCDBurn::_ResetBurnState(CCDBurn *this)
{
  CCDBurn::_SetStatus(this, 0x3118u);
  CCDBurn::_SetTimeRemaining(this, 0);
  CCDBurn::_SetProgress(this, 0);
  *((_DWORD *)this + 162) = 0;
  *((_DWORD *)this + 163) = 0;
  *((_DWORD *)this + 164) = 0;
  *((_DWORD *)this + 165) = 0;
  *((_DWORD *)this + 166) = 0;
  *((_DWORD *)this + 168) = 0;
}
