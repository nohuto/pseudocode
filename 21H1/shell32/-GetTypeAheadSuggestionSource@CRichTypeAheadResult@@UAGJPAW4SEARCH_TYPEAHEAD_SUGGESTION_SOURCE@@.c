/*
 * XREFs of ?GetTypeAheadSuggestionSource@CRichTypeAheadResult@@UAGJPAW4SEARCH_TYPEAHEAD_SUGGESTION_SOURCE@@@Z @ 0x69970120
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CRichTypeAheadResult::GetTypeAheadSuggestionSource(
        CRichTypeAheadResult *this,
        enum SEARCH_TYPEAHEAD_SUGGESTION_SOURCE *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 3);
  return 0;
}
