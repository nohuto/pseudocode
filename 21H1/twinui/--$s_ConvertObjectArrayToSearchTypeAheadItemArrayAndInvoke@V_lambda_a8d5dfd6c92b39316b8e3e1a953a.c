/*
 * XREFs of ??$s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke@V_lambda_a8d5dfd6c92b39316b8e3e1a953aac77_@@@CSearchSuggestionsProvider@@CGJPAUIObjectArray@@ABV_lambda_a8d5dfd6c92b39316b8e3e1a953aac77_@@@Z @ 0x10358C92
 * Callers:
 *     ?SetSuggestions@CSearchSuggestionsProvider@@UAGJPAUIObjectArray@@@Z @ 0x10359650 (-SetSuggestions@CSearchSuggestionsProvider@@UAGJPAUIObjectArray@@@Z.c)
 * Callees:
 *     ??R_lambda_a8d5dfd6c92b39316b8e3e1a953aac77_@@QBEJPAUSEARCH_TYPEAHEAD_ITEM@@I@Z @ 0x10358ECF (--R_lambda_a8d5dfd6c92b39316b8e3e1a953aac77_@@QBEJPAUSEARCH_TYPEAHEAD_ITEM@@I@Z.c)
 *     ?s_SearchTypeAheadItemArrayFromObjectArray@CSearchSuggestionsProvider@@CGJPAUIObjectArray@@PAPAUSEARCH_TYPEAHEAD_ITEM@@PAI@Z @ 0x10359984 (-s_SearchTypeAheadItemArrayFromObjectArray@CSearchSuggestionsProvider@@CGJPAUIObjectArray@@PAPAU.c)
 */

int CSearchSuggestionsProvider::s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke<_lambda_a8d5dfd6c92b39316b8e3e1a953aac77_>()
{
  int v0; // eax
  LPVOID *v1; // esi
  struct IObjectArrayVtbl *lpVtbl; // ebx
  LPVOID *v3; // edi
  struct SEARCH_TYPEAHEAD_ITEM **v5; // [esp+0h] [ebp-14h]
  unsigned int *v6; // [esp+4h] [ebp-10h]
  struct IObjectArray v7; // [esp+8h] [ebp-Ch] BYREF
  int v8; // [esp+Ch] [ebp-8h]
  LPVOID pv; // [esp+10h] [ebp-4h]

  pv = 0;
  v0 = CSearchSuggestionsProvider::s_SearchTypeAheadItemArrayFromObjectArray(&v7, v5, v6);
  v1 = (LPVOID *)pv;
  v8 = v0;
  if ( v0 >= 0 )
  {
    lpVtbl = v7.lpVtbl;
    v8 = _lambda_a8d5dfd6c92b39316b8e3e1a953aac77_::operator()(pv, v7.lpVtbl);
    if ( lpVtbl )
    {
      v3 = v1 + 1;
      do
      {
        CoTaskMemFree(v3[1]);
        CoTaskMemFree(*v3);
        CoTaskMemFree(v3[2]);
        CoTaskMemFree(v3[3]);
        CoTaskMemFree(v3[8]);
        v3 += 10;
        lpVtbl = (struct IObjectArrayVtbl *)((char *)lpVtbl - 1);
      }
      while ( lpVtbl );
    }
  }
  CoTaskMemFree(v1);
  return v8;
}
