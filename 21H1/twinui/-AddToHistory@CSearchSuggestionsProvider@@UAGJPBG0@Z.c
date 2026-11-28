/*
 * XREFs of ?AddToHistory@CSearchSuggestionsProvider@@UAGJPBG0@Z @ 0x10358F90
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_ValidateNotClosed@CSearchSuggestionsProvider@@ABEJXZ @ 0x1035978F (-_ValidateNotClosed@CSearchSuggestionsProvider@@ABEJXZ.c)
 */

int __stdcall CSearchSuggestionsProvider::AddToHistory(
        CSearchSuggestionsProvider *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  int result; // eax
  int (__thiscall *v4)(_DWORD, _DWORD, const unsigned __int16 *, const unsigned __int16 *); // ecx

  result = CSearchSuggestionsProvider::_ValidateNotClosed((CSearchSuggestionsProvider *)((char *)this - 12));
  if ( result >= 0 )
  {
    v4 = *(int (__thiscall **)(_DWORD, _DWORD, const unsigned __int16 *, const unsigned __int16 *))(**((_DWORD **)this + 6)
                                                                                                  + 36);
    return v4(v4, *((_DWORD *)this + 6), a2, a3);
  }
  return result;
}
