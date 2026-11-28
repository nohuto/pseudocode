/*
 * XREFs of ?_ValidateNotClosed@CSearchSuggestionsProvider@@ABEJXZ @ 0x1035978F
 * Callers:
 *     ?AddToHistory@CSearchSuggestionsProvider@@UAGJPBG0@Z @ 0x10358F90 (-AddToHistory@CSearchSuggestionsProvider@@UAGJPBG0@Z.c)
 *     ?AppendSuggestions@CSearchSuggestionsProvider@@UAGJPAUIObjectArray@@@Z @ 0x10358FD0 (-AppendSuggestions@CSearchSuggestionsProvider@@UAGJPAUIObjectArray@@@Z.c)
 *     ?ClearHistory@CSearchSuggestionsProvider@@UAGJXZ @ 0x10359190 (-ClearHistory@CSearchSuggestionsProvider@@UAGJXZ.c)
 *     ?SetClientState@CSearchSuggestionsProvider@@UAGJW4SEARCH_TYPEAHEAD_FLAGS@@PBUTYPEAHEAD_LOCAL_SETTINGS@@PBG@Z @ 0x103594F0 (-SetClientState@CSearchSuggestionsProvider@@UAGJW4SEARCH_TYPEAHEAD_FLAGS@@PBUTYPEAHEAD_LOCAL_SET.c)
 *     ?SetSearchQuery@CSearchSuggestionsProvider@@UAGJPBG0IIPBQBGI@Z @ 0x10359580 (-SetSearchQuery@CSearchSuggestionsProvider@@UAGJPBG0IIPBQBGI@Z.c)
 *     ?SetSuggestions@CSearchSuggestionsProvider@@UAGJPAUIObjectArray@@@Z @ 0x10359650 (-SetSuggestions@CSearchSuggestionsProvider@@UAGJPAUIObjectArray@@@Z.c)
 *     ?UpdateSuggestions@CSearchSuggestionsProvider@@UAGJPBGPBUSEARCH_TYPEAHEAD_ITEM@@I@Z @ 0x10359680 (-UpdateSuggestions@CSearchSuggestionsProvider@@UAGJPBGPBUSEARCH_TYPEAHEAD_ITEM@@I@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CSearchSuggestionsProvider::_ValidateNotClosed(CSearchSuggestionsProvider *this)
{
  int v1; // esi

  v1 = 0;
  if ( !*((_DWORD *)this + 9) )
  {
    v1 = -2147483629;
    RoOriginateError(-2147483629, 0);
  }
  return v1;
}
