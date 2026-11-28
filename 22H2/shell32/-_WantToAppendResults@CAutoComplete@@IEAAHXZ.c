/*
 * XREFs of ?_WantToAppendResults@CAutoComplete@@IEAAHXZ @ 0x1803CFE2C
 * Callers:
 *     ?_AppendNext@CAutoComplete@@IEAAHH@Z @ 0x1803CF150 (-_AppendNext@CAutoComplete@@IEAAHH@Z.c)
 *     ?_AppendPrevious@CAutoComplete@@IEAAHH@Z @ 0x1803CF284 (-_AppendPrevious@CAutoComplete@@IEAAHH@Z.c)
 * Callees:
 *     ?_IsWhack@CAutoComplete@@KAHG@Z @ 0x1803CF7A0 (-_IsWhack@CAutoComplete@@KAHG@Z.c)
 */

_BOOL8 __fastcall CAutoComplete::_WantToAppendResults(CAutoComplete *this)
{
  _WORD *v1; // rbx
  int v2; // eax
  _BOOL8 result; // rax

  v1 = (_WORD *)*((_QWORD *)this + 144);
  result = 0;
  if ( v1 )
  {
    if ( !*v1 )
      return 1;
    v2 = lstrlenW(*((LPCWSTR *)this + 144));
    if ( !CAutoComplete::_IsWhack(v1[v2 - 1]) )
      return 1;
  }
  return result;
}
