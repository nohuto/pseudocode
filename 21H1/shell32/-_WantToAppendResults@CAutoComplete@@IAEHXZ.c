/*
 * XREFs of ?_WantToAppendResults@CAutoComplete@@IAEHXZ @ 0x69BA31CF
 * Callers:
 *     ?_AppendNext@CAutoComplete@@IAEHH@Z @ 0x69BA1392 (-_AppendNext@CAutoComplete@@IAEHH@Z.c)
 *     ?_AppendPrevious@CAutoComplete@@IAEHH@Z @ 0x69BA1478 (-_AppendPrevious@CAutoComplete@@IAEHH@Z.c)
 * Callees:
 *     ?_IsWhack@CAutoComplete@@KGHG@Z @ 0x69BA201F (-_IsWhack@CAutoComplete@@KGHG@Z.c)
 */

BOOL __thiscall CAutoComplete::_WantToAppendResults(CAutoComplete *this)
{
  _WORD *v1; // esi
  int v2; // eax
  BOOL result; // eax

  v1 = (_WORD *)*((_DWORD *)this + 274);
  result = 0;
  if ( v1 )
  {
    if ( !*v1 )
      return 1;
    v2 = lstrlenW(*((LPCWSTR *)this + 274));
    if ( !CAutoComplete::_IsWhack(v1[v2 - 1]) )
      return 1;
  }
  return result;
}
