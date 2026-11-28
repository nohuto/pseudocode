/*
 * XREFs of ?GetQueryId@@YGKPBG@Z @ 0x103CF270
 * Callers:
 *     ?UpdateSuggestions@CSearchSuggestionsProvider@@UAGJPBGPBUSEARCH_TYPEAHEAD_ITEM@@I@Z @ 0x10359680 (-UpdateSuggestions@CSearchSuggestionsProvider@@UAGJPBGPBUSEARCH_TYPEAHEAD_ITEM@@I@Z.c)
 * Callees:
 *     ?CalculateZobelHash@@YGIPBXI@Z @ 0x100AD185 (-CalculateZobelHash@@YGIPBXI@Z.c)
 */

int __thiscall GetQueryId(const unsigned __int16 *this)
{
  int v1; // esi

  v1 = 0;
  if ( this )
    return CalculateZobelHash((int)this, 2 * wcslen(this));
  return v1;
}
