/*
 * XREFs of NtfsIsTransactionCommitted @ 0x1C0033FF0
 * Callers:
 *     AnalysisPass @ 0x1C023CDE4 (AnalysisPass.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004F3B0 (NtfsAttachRepairInfoPriv.c)
 *     LfsReadNextLogRecord @ 0x1C0174C50 (LfsReadNextLogRecord.c)
 *     NtfsCheckLogRecord @ 0x1C0175404 (NtfsCheckLogRecord.c)
 *     LfsReadLogRecord @ 0x1C0175630 (LfsReadLogRecord.c)
 *     LfsTerminateLogQuery @ 0x1C0175A48 (LfsTerminateLogQuery.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01FBB1C (NtfsAttachCorruptionSimple.c)
 */

char NtfsIsTransactionCommitted(__int64 a1, __int64 a2, int a3, ...)
{
  __int64 v6; // r14
  char v7; // di
  int v8; // ebx
  _WORD *v9; // r8
  int v11; // [rsp+28h] [rbp-B0h]
  _QWORD v12[19]; // [rsp+40h] [rbp-98h] BYREF
  __int64 v13; // [rsp+F8h] [rbp+20h] BYREF
  va_list va; // [rsp+F8h] [rbp+20h]
  va_list va1; // [rsp+100h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v13 = va_arg(va1, _QWORD);
  memset(v12, 0, 0x58uLL);
  v6 = *(_QWORD *)(a2 + 232);
  v7 = 0;
  LfsReadLogRecord(v6, v13, 3LL, v12, a1 + 448);
  while ( (unsigned __int8)LfsReadNextLogRecord(v6, v12, (__int64 *)va, a1 + 448) )
  {
    v8 = HIDWORD(v12[7]);
    if ( !(unsigned __int8)NtfsCheckLogRecord(
                             a2,
                             (unsigned int)v12,
                             v12[9],
                             v12[8],
                             HIDWORD(v12[7]),
                             **(unsigned __int16 **)(a2 + 1272),
                             *(_WORD *)(*(_QWORD *)(a2 + 1272) + 6LL),
                             a1 + 448) )
    {
      NtfsAttachCorruptionSimple(a1, 1, 2050, 1972630, 0, v11);
      NtfsAttachRepairInfoPriv(a1, 0LL, 0LL, 0x282001E1996LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1972630LL);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1972630LL);
    }
    if ( LODWORD(v12[7]) == 1 && v8 == a3 && *v9 == 27 )
    {
      v7 = 1;
      break;
    }
  }
  LfsTerminateLogQuery(v6, v12);
  return v7;
}
