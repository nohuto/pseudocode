/*
 * XREFs of ?UpdateSuggestions@CSearchSuggestionsProvider@@UAGJPBGPBUSEARCH_TYPEAHEAD_ITEM@@I@Z @ 0x10359680
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _McTemplateU0q_EventWriteTransfer@12 @ 0x101A0D59 (_McTemplateU0q_EventWriteTransfer@12.c)
 *     ?_ValidateNotClosed@CSearchSuggestionsProvider@@ABEJXZ @ 0x1035978F (-_ValidateNotClosed@CSearchSuggestionsProvider@@ABEJXZ.c)
 *     ?s_ValidateSuggestionStringLength@CSearchSuggestionsProvider@@CGJPBUSEARCH_TYPEAHEAD_ITEM@@I@Z @ 0x10359B34 (-s_ValidateSuggestionStringLength@CSearchSuggestionsProvider@@CGJPBUSEARCH_TYPEAHEAD_ITEM@@I@Z.c)
 *     ?GetQueryId@@YGKPBG@Z @ 0x103CF270 (-GetQueryId@@YGKPBG@Z.c)
 */

int __stdcall CSearchSuggestionsProvider::UpdateSuggestions(
        CSearchSuggestionsProvider *this,
        const unsigned __int16 *a2,
        const struct SEARCH_TYPEAHEAD_ITEM *a3,
        unsigned int a4)
{
  int result; // eax
  char QueryId; // al
  const struct SEARCH_TYPEAHEAD_ITEM *v6; // [esp+0h] [ebp-4h]
  const unsigned __int16 *v7; // [esp+0h] [ebp-4h]
  unsigned int savedregs; // [esp+4h] [ebp+0h]

  result = CSearchSuggestionsProvider::_ValidateNotClosed((CSearchSuggestionsProvider *)((char *)this - 12));
  if ( result >= 0 )
  {
    result = CSearchSuggestionsProvider::s_ValidateSuggestionStringLength(v6, savedregs);
    if ( result >= 0 )
    {
      if ( (byte_10440A81 & 4) != 0 )
      {
        QueryId = GetQueryId(v7);
        McTemplateU0q_EventWriteTransfer(
          (int)&Microsoft_Windows_Shell_Core_Provider_Context,
          (const EVENT_DESCRIPTOR *)&TypeAhead_ExternalResults_Stop,
          QueryId);
      }
      return (*(int (__thiscall **)(_DWORD, _DWORD, const unsigned __int16 *, const struct SEARCH_TYPEAHEAD_ITEM *, unsigned int))(**((_DWORD **)this + 6) + 32))(
               *(_DWORD *)(**((_DWORD **)this + 6) + 32),
               *((_DWORD *)this + 6),
               a2,
               a3,
               a4);
    }
  }
  return result;
}
