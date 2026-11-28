/*
 * XREFs of TxfCompareNameForTxfLogging @ 0x1C025BB18
 * Callers:
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C0175638 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 * Callees:
 *     TxfMakeRmRelativeNormalizedName @ 0x1C002D7B8 (TxfMakeRmRelativeNormalizedName.c)
 */

bool __fastcall TxfCompareNameForTxfLogging(__int64 a1, unsigned __int16 *a2, __int64 a3, unsigned __int16 *a4)
{
  __int64 v4; // rcx
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // rsi
  SIZE_T v10; // r8
  const void *v11; // rcx
  const void *v12; // rdx
  void *Source1[2]; // [rsp+20h] [rbp-18h] BYREF

  v4 = *(_QWORD *)(a3 + 168);
  *(_OWORD *)Source1 = 0LL;
  v7 = *(_DWORD *)(v4 + 8);
  if ( v7 == 5 || (v8 = *(_QWORD *)(v4 + 320), *(_DWORD *)(v8 + 88) == v7) )
  {
    if ( *a4 != *a2 )
      return 0;
    v12 = (const void *)*((_QWORD *)a2 + 1);
    v10 = *a4;
    v11 = (const void *)*((_QWORD *)a4 + 1);
  }
  else
  {
    TxfMakeRmRelativeNormalizedName(v8, (unsigned __int16 *)(a3 + 624), (__int64)Source1);
    if ( LOWORD(Source1[0]) + (unsigned int)*a4 + 2LL != *a2 )
      return 0;
    v9 = LOWORD(Source1[0]);
    if ( RtlCompareMemory(Source1[1], *((const void **)a2 + 1), LOWORD(Source1[0])) != v9
      || RtlCompareMemory(L"\\", (const void *)(v9 + *((_QWORD *)a2 + 1)), 2uLL) != 2 )
    {
      return 0;
    }
    v10 = *a4;
    v11 = (const void *)*((_QWORD *)a4 + 1);
    v12 = (const void *)(v9 + *((_QWORD *)a2 + 1) + 2LL);
  }
  return RtlCompareMemory(v11, v12, v10) == *a4;
}
