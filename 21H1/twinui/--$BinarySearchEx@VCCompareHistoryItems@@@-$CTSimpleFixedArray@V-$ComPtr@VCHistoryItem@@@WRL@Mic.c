/*
 * XREFs of ??$BinarySearchEx@VCCompareHistoryItems@@@?$CTSimpleFixedArray@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@@@QBEJABVCCompareHistoryItems@@ABV?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@PAI@Z @ 0x103DE76A
 * Callers:
 *     ?CleanupHistoryItems@@YGJ_N@Z @ 0x103DEA8D (-CleanupHistoryItems@@YGJ_N@Z.c)
 * Callees:
 *     ?Compare@CCompareHistoryItems@@QBEHABV?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@0@Z @ 0x103DECCA (-Compare@CCompareHistoryItems@@QBEHABV-$ComPtr@VCHistoryItem@@@WRL@Microsoft@@0@Z.c)
 */

int __thiscall CTSimpleFixedArray<Microsoft::WRL::ComPtr<CHistoryItem>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CHistoryItem>>>::BinarySearchEx<CCompareHistoryItems>(
        int *this,
        int a2,
        int a3,
        unsigned int *a4)
{
  unsigned int v4; // edi
  int v5; // ebx
  int v6; // eax
  int v7; // ecx
  unsigned int v8; // edx
  unsigned int v9; // esi
  int v10; // eax
  int v11; // edi
  int v13; // [esp+8h] [ebp-8h]
  unsigned int v14; // [esp+Ch] [ebp-4h]

  v4 = 0;
  v5 = -2147319765;
  *a4 = 0;
  v6 = this[1];
  if ( !v6 )
    return v5;
  v7 = *this;
  v8 = v6 - 1;
  v14 = v6 - 1;
  v5 = 0;
  v13 = v7;
  while ( 1 )
  {
    v9 = (v8 + v4) >> 1;
    v10 = CCompareHistoryItems::Compare(v7 + 4 * v9, a3);
    if ( v10 <= 0 )
      break;
    if ( !v9 )
    {
      v5 = -2147319765;
LABEL_9:
      v8 = v14;
      goto LABEL_10;
    }
    v8 = v9 - 1;
    v14 = v9 - 1;
LABEL_10:
    if ( v8 < v4 )
      v5 = -2147319765;
    v7 = v13;
    if ( v5 < 0 )
    {
      if ( v10 >= 0 )
        v4 = v9;
      *a4 = v4;
      return v5;
    }
  }
  if ( v10 < 0 )
  {
    v4 = v9 + 1;
    goto LABEL_9;
  }
  if ( v9 )
  {
    v11 = v13 - 4 + 4 * v9;
    do
    {
      if ( CCompareHistoryItems::Compare(v11, a3) )
        break;
      v11 -= 4;
      --v9;
    }
    while ( v9 );
  }
  *a4 = v9;
  return v5;
}
