/*
 * XREFs of ?AppendSuggestions@CSearchSuggestionsProvider@@UAGJPAUIObjectArray@@@Z @ 0x10358FD0
 * Callers:
 *     <none>
 * Callees:
 *     ??$s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke@V_lambda_a49e8c6a3e9e6ab65fa2e777fc29daaa_@@@CSearchSuggestionsProvider@@CGJPAUIObjectArray@@ABV_lambda_a49e8c6a3e9e6ab65fa2e777fc29daaa_@@@Z @ 0x10358C12 (--$s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke@V_lambda_a49e8c6a3e9e6ab65fa2e777fc29.c)
 *     ?_ValidateNotClosed@CSearchSuggestionsProvider@@ABEJXZ @ 0x1035978F (-_ValidateNotClosed@CSearchSuggestionsProvider@@ABEJXZ.c)
 */

int __stdcall CSearchSuggestionsProvider::AppendSuggestions(CSearchSuggestionsProvider *this, struct IObjectArray *a2)
{
  int result; // eax

  result = CSearchSuggestionsProvider::_ValidateNotClosed((CSearchSuggestionsProvider *)((char *)this - 20));
  if ( result >= 0 )
    return CSearchSuggestionsProvider::s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke<_lambda_a49e8c6a3e9e6ab65fa2e777fc29daaa_>();
  return result;
}
