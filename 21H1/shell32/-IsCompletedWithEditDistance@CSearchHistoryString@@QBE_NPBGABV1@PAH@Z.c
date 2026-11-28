/*
 * XREFs of ?IsCompletedWithEditDistance@CSearchHistoryString@@QBE_NPBGABV1@PAH@Z @ 0x69CABCE3
 * Callers:
 *     ?_SearchForMruItems@CSearchHistorySuggestionsTask@@QAEJABV?$CAutoArrayMemPtr@VCSearchHistoryString@@@@AAV?$CCoSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@@Z @ 0x69CAC7FE (-_SearchForMruItems@CSearchHistorySuggestionsTask@@QAEJABV-$CAutoArrayMemPtr@VCSearchHistoryStri.c)
 * Callees:
 *     ??0SearchKeyIterator@@QAE@PBEKW4SEARCHKEY_FLAGS@@@Z @ 0x69CABA13 (--0SearchKeyIterator@@QAE@PBEKW4SEARCHKEY_FLAGS@@@Z.c)
 *     ?GetSearchKeyFlags@@YG?AW4SEARCHKEY_FLAGS@@PBG@Z @ 0x69CF51BE (-GetSearchKeyFlags@@YG-AW4SEARCHKEY_FLAGS@@PBG@Z.c)
 *     ?IsEditDistanceMatch@@YG_NHVSearchKeyIterator@@0PAH@Z @ 0x69CF5343 (-IsEditDistanceMatch@@YG_NHVSearchKeyIterator@@0PAH@Z.c)
 */

char __thiscall CSearchHistoryString::IsCompletedWithEditDistance(
        CSearchHistoryString *this,
        const unsigned __int16 *a2,
        const struct CSearchHistoryString *a3,
        int *a4)
{
  int SearchKeyFlags; // esi
  _WORD *v6; // eax
  char v7; // bl
  int v9; // eax
  _DWORD v11[5]; // [esp-28h] [ebp-5Ch] BYREF
  _DWORD v12[5]; // [esp-14h] [ebp-48h] BYREF
  _BYTE v13[20]; // [esp+Ch] [ebp-28h] BYREF
  _BYTE v14[20]; // [esp+20h] [ebp-14h] BYREF

  *a4 = 0x7FFFFFFF;
  SearchKeyFlags = GetSearchKeyFlags(a2);
  SearchKeyIterator::SearchKeyIterator(
    (SearchKeyIterator *)v13,
    *((_DWORD *)this + 1),
    *((_DWORD *)this + 2),
    SearchKeyFlags);
  SearchKeyIterator::SearchKeyIterator(
    (SearchKeyIterator *)v14,
    *((_DWORD *)a3 + 1),
    *((_DWORD *)a3 + 2),
    SearchKeyFlags);
  v6 = *(_WORD **)this;
  v7 = 0;
  while ( *v6++ )
    ;
  v9 = (((int)v6 - *(_DWORD *)this - 2) >> 1) / 4;
  if ( v9 > 0 )
  {
    qmemcpy(v12, v14, sizeof(v12));
    qmemcpy(v11, v13, sizeof(v11));
    return IsEditDistanceMatch(v9, v11[0], v11[1], v11[2], v11[3], v11[4], v12[0], v12[1], v12[2], v12[3], v12[4]);
  }
  return v7;
}
