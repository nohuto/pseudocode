/*
 * XREFs of ?FromStoreEntry@CSearchHistoryString@@QAEJPBGPBEK@Z @ 0x69CABBDC
 * Callers:
 *     ?_GetSearchHistoryStringFromMRU@CSearchHistorySuggestionsTask@@AAEJPAUIMruDataList@@HAAVCSearchHistoryString@@PA_N@Z @ 0x69CAC748 (-_GetSearchHistoryStringFromMRU@CSearchHistorySuggestionsTask@@AAEJPAUIMruDataList@@HAAVCSearchH.c)
 * Callees:
 *     ?FromQueryString@CSearchHistoryString@@QAEJPBG0@Z @ 0x69CABB15 (-FromQueryString@CSearchHistoryString@@QAEJPBG0@Z.c)
 */

int __thiscall CSearchHistoryString::FromStoreEntry(
        CSearchHistoryString *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned int a4)
{
  if ( a3[(a4 >> 1) - 1] )
    return -2147024809;
  else
    return CSearchHistoryString::FromQueryString(this, a2, a3);
}
