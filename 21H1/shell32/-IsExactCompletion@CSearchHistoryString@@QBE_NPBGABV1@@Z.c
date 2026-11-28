/*
 * XREFs of ?IsExactCompletion@CSearchHistoryString@@QBE_NPBGABV1@@Z @ 0x69CABD73
 * Callers:
 *     ?_SearchForMruItems@CSearchHistorySuggestionsTask@@QAEJABV?$CAutoArrayMemPtr@VCSearchHistoryString@@@@AAV?$CCoSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@@Z @ 0x69CAC7FE (-_SearchForMruItems@CSearchHistorySuggestionsTask@@QAEJABV-$CAutoArrayMemPtr@VCSearchHistoryStri.c)
 * Callees:
 *     <none>
 */

bool __userpurge CSearchHistoryString::IsExactCompletion@<al>(
        const WCHAR **this@<ecx>,
        int a2@<esi>,
        LPCWSTR lpLocaleName,
        LPCWCH *a4)
{
  const WCHAR *v4; // edx
  const WCHAR *v6; // ecx
  LPARAM v8; // [esp-8h] [ebp-Ch]

  v4 = *this;
  if ( !**this )
    return 1;
  v6 = *this;
  HIDWORD(v8) = a2;
  while ( *v6++ )
    ;
  LODWORD(v8) = 0;
  return CompareStringEx(lpLocaleName, 0x20010u, v4, v6 - (v4 + 1), *a4, v6 - (v4 + 1), 0, 0, v8) == 2;
}
