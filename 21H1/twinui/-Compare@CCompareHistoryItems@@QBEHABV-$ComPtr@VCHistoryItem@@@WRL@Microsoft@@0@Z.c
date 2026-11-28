/*
 * XREFs of ?Compare@CCompareHistoryItems@@QBEHABV?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@0@Z @ 0x103DECCA
 * Callers:
 *     ??$BinarySearchEx@VCCompareHistoryItems@@@?$CTSimpleFixedArray@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@@@QBEJABVCCompareHistoryItems@@ABV?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@PAI@Z @ 0x103DE76A (--$BinarySearchEx@VCCompareHistoryItems@@@-$CTSimpleFixedArray@V-$ComPtr@VCHistoryItem@@@WRL@Mic.c)
 * Callees:
 *     <none>
 */

int __stdcall CCompareHistoryItems::Compare(int *a1, int *a2)
{
  int v2; // ecx
  int v3; // esi
  double v4; // st7
  int v5; // edi
  double v6; // st6
  unsigned int v8; // edx
  unsigned int v9; // eax

  v2 = 0;
  v3 = *a1;
  v4 = *(float *)(*a1 + 36);
  v5 = *a2;
  v6 = *(float *)(*a2 + 36);
  if ( v6 != v4 )
  {
    if ( v6 >= v4 )
      return 1;
    return -1;
  }
  v8 = *(_DWORD *)(v3 + 16);
  v9 = *(_DWORD *)(v3 + 20);
  if ( v8 != *(_DWORD *)(v5 + 16) || v9 != *(_DWORD *)(v5 + 20) )
  {
    if ( __PAIR64__(v9, v8) >= *(_QWORD *)(v5 + 16) )
      return 1;
    return -1;
  }
  return v2;
}
