/*
 * XREFs of ?ClearHistory@CSearchSuggestionsProvider@@UAGJXZ @ 0x10359190
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_ValidateNotClosed@CSearchSuggestionsProvider@@ABEJXZ @ 0x1035978F (-_ValidateNotClosed@CSearchSuggestionsProvider@@ABEJXZ.c)
 */

int __stdcall CSearchSuggestionsProvider::ClearHistory(CSearchSuggestionsProvider *this)
{
  int result; // eax

  result = CSearchSuggestionsProvider::_ValidateNotClosed((CSearchSuggestionsProvider *)((char *)this - 12));
  if ( result >= 0 )
    return (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 6) + 40))(
             *(_DWORD *)(**((_DWORD **)this + 6) + 40),
             *((_DWORD *)this + 6));
  return result;
}
