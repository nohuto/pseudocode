/*
 * XREFs of TxfAddLogRecAlignment @ 0x1C01740E8
 * Callers:
 *     TxfLogModifySecurityRecord @ 0x1C0173908 (TxfLogModifySecurityRecord.c)
 *     TxfAddUnicodeStringToLogRec @ 0x1C0173FC8 (TxfAddUnicodeStringToLogRec.c)
 *     TxfNewFileCreate @ 0x1C01859D0 (TxfNewFileCreate.c)
 *     TxfWriteAttributeLogRecord @ 0x1C02618B8 (TxfWriteAttributeLogRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall TxfAddLogRecAlignment(__int64 a1, _WORD *a2, int *a3, unsigned __int16 a4)
{
  int v4; // r10d
  unsigned int v6; // r9d
  unsigned int v7; // eax
  unsigned int v8; // r10d
  unsigned int v9; // r8d
  int v11; // eax
  __int64 v12; // r8

  v4 = a4;
  v6 = *a3;
  v7 = *a3 + v4 - 1;
  if ( v7 < *a3 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_13;
    v12 = 3222550LL;
    goto LABEL_12;
  }
  v8 = v7 & -v4;
  v9 = v8 - v6;
  if ( v8 != v6 )
  {
    v11 = -1;
    if ( v8 >= v6 )
      v11 = v8;
    *a3 = v11;
    if ( v8 >= v6 )
    {
      *(_QWORD *)(a1 + 16LL * (unsigned __int16)*a2) = "        ";
      *(_DWORD *)(a1 + 16LL * (unsigned __int16)(*a2)++ + 8) = v9;
      return v9;
    }
    if ( !NtfsStatusDebugFlags )
LABEL_13:
      ExRaiseStatus(-1073741437);
    v12 = 3222564LL;
LABEL_12:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, v12);
    goto LABEL_13;
  }
  return v9;
}
