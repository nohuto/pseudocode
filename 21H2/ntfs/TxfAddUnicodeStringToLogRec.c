/*
 * XREFs of TxfAddUnicodeStringToLogRec @ 0x1C0173FC8
 * Callers:
 *     NtfsSetBasicInfo @ 0x1C0158EE4 (NtfsSetBasicInfo.c)
 *     TxfAddStreamIdentityToLogRec @ 0x1C01718A8 (TxfAddStreamIdentityToLogRec.c)
 *     TxfWriteAddTxfFileIdLogRecord @ 0x1C0172A84 (TxfWriteAddTxfFileIdLogRecord.c)
 *     TxfLogModifySecurityRecord @ 0x1C0173908 (TxfLogModifySecurityRecord.c)
 *     TxfFillLogRecFileNameAttribute @ 0x1C0173DE8 (TxfFillLogRecFileNameAttribute.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C0173E90 (TxfAddFileIdentityToLogRec.c)
 *     TxfDeleteFile @ 0x1C017CAB4 (TxfDeleteFile.c)
 *     TxfLogRedoZeroData @ 0x1C025DC44 (TxfLogRedoZeroData.c)
 *     TxfSetAttrSize @ 0x1C025FD1C (TxfSetAttrSize.c)
 *     TxfSetShortNameInfo @ 0x1C02603A0 (TxfSetShortNameInfo.c)
 *     TxfWriteAttributeLogRecord @ 0x1C02618B8 (TxfWriteAttributeLogRecord.c)
 *     TxfWriteMoveAttrLogRecord @ 0x1C0261C60 (TxfWriteMoveAttrLogRecord.c)
 *     TxfDoWriteFileLogging @ 0x1C0267E1C (TxfDoWriteFileLogging.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfAddLogRecAlignment @ 0x1C01740E8 (TxfAddLogRecAlignment.c)
 */

__int64 __fastcall TxfAddUnicodeStringToLogRec(__int64 a1, _WORD *a2, int *a3, _WORD *a4, unsigned __int16 *a5)
{
  unsigned __int16 *v5; // rdi
  __int64 result; // rax
  int v11; // eax
  unsigned int v12; // edx
  unsigned int v13; // ecx
  _QWORD v14[5]; // [rsp+20h] [rbp-28h] BYREF

  v5 = (unsigned __int16 *)v14;
  v14[0] = 0LL;
  v14[1] = 0LL;
  result = (__int64)a5;
  if ( a5 )
    v5 = a5;
  if ( *v5 )
  {
    TxfAddLogRecAlignment(a1, a2, a3, 2LL);
    if ( (unsigned int)*a3 > 0xFFFF )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225621LL, 3222637LL);
      ExRaiseStatus(-1073741675);
    }
    *a4 = *v5 >> 1;
    a4[1] = *(_WORD *)a3;
    v11 = -1;
    v12 = *a3;
    v13 = *a3 + *v5;
    if ( v13 >= *a3 )
      v11 = *a3 + *v5;
    *a3 = v11;
    if ( v13 < v12 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 3222645LL);
      ExRaiseStatus(-1073741437);
    }
    *(_QWORD *)(a1 + 16LL * (unsigned __int16)*a2) = *((_QWORD *)v5 + 1);
    result = 2LL * (unsigned __int16)*a2;
    *(_DWORD *)(a1 + 16LL * (unsigned __int16)(*a2)++ + 8) = *v5;
  }
  else
  {
    *(_DWORD *)a4 = 0;
  }
  return result;
}
