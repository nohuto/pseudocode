/*
 * XREFs of TxfReferenceTransactionForCreate @ 0x1C01843C0
 * Callers:
 *     TxfOpenFileProcessing @ 0x1C011B2A0 (TxfOpenFileProcessing.c)
 *     NtfsCreateNewFile @ 0x1C011C970 (NtfsCreateNewFile.c)
 *     TxfSetupTransactionContextForCreate @ 0x1C0260B50 (TxfSetupTransactionContextForCreate.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C01899E4 (TxfTransMgrSearchAddTrans.c)
 *     TxfPostTransactionRelatedWorkItem @ 0x1C0270E0C (TxfPostTransactionRelatedWorkItem.c)
 */

char __fastcall TxfReferenceTransactionForCreate(__int64 a1, __int64 a2, char a3, __int64 a4)
{
  _QWORD *v4; // rsi
  int v5; // eax
  __int64 v7; // r8
  unsigned int v8; // ebx

  v4 = (_QWORD *)(a1 + 392);
  LOBYTE(v5) = a3;
  if ( !*(_QWORD *)(a1 + 392) )
  {
    v7 = *(_QWORD *)(a4 + 184);
    if ( v7 )
    {
      v5 = TxfTransMgrSearchAddTrans(a2, 0LL, v7, (_BYTE)v5 != 0 ? 50 : 18, a1, v4);
      v8 = v5;
      if ( v5 == 29 )
      {
        TxfPostTransactionRelatedWorkItem(a1, 256, *v4, 0, 0);
        ExRaiseStatus(-1073741608);
      }
      if ( v5 == 30 )
      {
        TxfPostTransactionRelatedWorkItem(a1, 1024, *v4, 0, 0);
        ExRaiseStatus(-1073741608);
      }
      if ( v5 < 0 )
      {
        if ( (*(_DWORD *)(a1 + 428) & 0x100) != 0 && v5 != -1072037844 )
        {
          v8 = -1072103421;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3222863875LL, 3213283LL);
        }
        *v4 = 0LL;
        if ( NtfsStatusDebugFlags
          && v8 != 294
          && v8
          && v8 - 298 > 1
          && v8 < 0xFFFFFFED
          && v8 != -1073741608
          && v8 != -1073741802
          && v8 + 2147483643 > 1
          && v8 != 259 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v8, 3213288LL);
        }
        NtfsRaiseStatusInternal(a1, v8, 0, 0, 3213288LL);
      }
    }
  }
  return v5;
}
