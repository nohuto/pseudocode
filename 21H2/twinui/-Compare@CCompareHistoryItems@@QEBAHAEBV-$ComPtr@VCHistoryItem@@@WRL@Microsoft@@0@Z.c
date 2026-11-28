/*
 * XREFs of ?Compare@CCompareHistoryItems@@QEBAHAEBV?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@0@Z @ 0x180410938
 * Callers:
 *     ??$BinarySearchEx@VCCompareHistoryItems@@@?$CTSimpleFixedArray@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@@@QEBAJAEBVCCompareHistoryItems@@AEBV?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@PEA_K@Z @ 0x180410210 (--$BinarySearchEx@VCCompareHistoryItems@@@-$CTSimpleFixedArray@V-$ComPtr@VCHistoryItem@@@WRL@Mic.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCompareHistoryItems::Compare(__int64 a1, __int64 *a2, __int64 *a3)
{
  __int64 v3; // r9
  __int64 result; // rax
  __int64 v5; // rcx
  float v6; // xmm0_4
  unsigned __int64 v7; // rcx

  v3 = *a2;
  result = 0LL;
  v5 = *a3;
  v6 = *(float *)(*a2 + 48);
  if ( v6 == *(float *)(*a3 + 48) )
  {
    v7 = *(_QWORD *)(v5 + 16);
    if ( *(_QWORD *)(v3 + 16) != v7 )
      return *(_QWORD *)(v3 + 16) < v7 ? -1 : 1;
  }
  else
  {
    result = 1LL;
    if ( v6 > *(float *)(v5 + 48) )
      return 0xFFFFFFFFLL;
  }
  return result;
}
