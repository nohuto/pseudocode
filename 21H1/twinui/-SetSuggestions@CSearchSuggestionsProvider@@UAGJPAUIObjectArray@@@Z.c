/*
 * XREFs of ?SetSuggestions@CSearchSuggestionsProvider@@UAGJPAUIObjectArray@@@Z @ 0x10359650
 * Callers:
 *     <none>
 * Callees:
 *     ??$s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke@V_lambda_a8d5dfd6c92b39316b8e3e1a953aac77_@@@CSearchSuggestionsProvider@@CGJPAUIObjectArray@@ABV_lambda_a8d5dfd6c92b39316b8e3e1a953aac77_@@@Z @ 0x10358C92 (--$s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke@V_lambda_a8d5dfd6c92b39316b8e3e1a953a.c)
 *     ?_ValidateNotClosed@CSearchSuggestionsProvider@@ABEJXZ @ 0x1035978F (-_ValidateNotClosed@CSearchSuggestionsProvider@@ABEJXZ.c)
 */

int __stdcall CSearchSuggestionsProvider::SetSuggestions(CSearchSuggestionsProvider *this, struct IObjectArray *a2)
{
  int result; // eax

  result = CSearchSuggestionsProvider::_ValidateNotClosed((CSearchSuggestionsProvider *)((char *)this - 20));
  if ( result >= 0 )
    return CSearchSuggestionsProvider::s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke<_lambda_a8d5dfd6c92b39316b8e3e1a953aac77_>();
  return result;
}
