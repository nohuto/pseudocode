/*
 * XREFs of ?SetClientState@CSearchSuggestionsProvider@@UAGJW4SEARCH_TYPEAHEAD_FLAGS@@PBUTYPEAHEAD_LOCAL_SETTINGS@@PBG@Z @ 0x103594F0
 * Callers:
 *     ?InitializeAppId@CSearchSuggestionsProvider@@UAGJPBG@Z @ 0x103592B0 (-InitializeAppId@CSearchSuggestionsProvider@@UAGJPBG@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_ValidateNotClosed@CSearchSuggestionsProvider@@ABEJXZ @ 0x1035978F (-_ValidateNotClosed@CSearchSuggestionsProvider@@ABEJXZ.c)
 */

int __stdcall CSearchSuggestionsProvider::SetClientState(int a1, int a2, int a3, int a4)
{
  int result; // eax
  int (__thiscall *v5)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD); // ecx
  int (__thiscall *v6)(_DWORD, _DWORD, int); // ecx

  result = CSearchSuggestionsProvider::_ValidateNotClosed((CSearchSuggestionsProvider *)(a1 - 12));
  if ( result >= 0 )
  {
    v5 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(**(_DWORD **)(a1 + 24) + 12);
    result = v5(v5, *(_DWORD *)(a1 + 24), *(_DWORD *)(a1 + 52), *(_DWORD *)(a1 + 40), *(_DWORD *)(a1 + 36));
    if ( result >= 0 )
    {
      v6 = *(int (__thiscall **)(_DWORD, _DWORD, int))(**(_DWORD **)(a1 + 24) + 16);
      result = v6(v6, *(_DWORD *)(a1 + 24), a2 | 0xC);
      if ( result >= 0 )
      {
        result = (*(int (__thiscall **)(_DWORD, _DWORD, int))(**(_DWORD **)(a1 + 24) + 24))(
                   *(_DWORD *)(**(_DWORD **)(a1 + 24) + 24),
                   *(_DWORD *)(a1 + 24),
                   a4);
        if ( result >= 0 )
          return (*(int (__thiscall **)(_DWORD, _DWORD, int))(**(_DWORD **)(a1 + 24) + 20))(
                   *(_DWORD *)(**(_DWORD **)(a1 + 24) + 20),
                   *(_DWORD *)(a1 + 24),
                   a3);
      }
    }
  }
  return result;
}
