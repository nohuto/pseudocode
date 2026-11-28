/*
 * XREFs of ?_IsAutoAppendEnabled@CAutoComplete@@IAEHXZ @ 0x69BA1F85
 * Callers:
 *     ?_OnKeyDown@CAutoComplete@@IAEHI@Z @ 0x698C1A1A (-_OnKeyDown@CAutoComplete@@IAEHI@Z.c)
 *     ?_UpdateCompletion@CAutoComplete@@IAEXPBGHH@Z @ 0x69BA2CCA (-_UpdateCompletion@CAutoComplete@@IAEXPBGHH@Z.c)
 * Callees:
 *     <none>
 */

BOOL __thiscall CAutoComplete::_IsAutoAppendEnabled(CAutoComplete *this)
{
  return !*((_BYTE *)this + 1252) && (*((_DWORD *)this + 290) & 0x80000002) != 0;
}
