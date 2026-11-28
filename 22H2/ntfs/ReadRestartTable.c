/*
 * XREFs of ReadRestartTable @ 0x1C023E0BC
 * Callers:
 *     InitializeRestartState @ 0x1C017E4A0 (InitializeRestartState.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004F3B0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCheckLogRecord @ 0x1C0175404 (NtfsCheckLogRecord.c)
 *     LfsReadLogRecord @ 0x1C0175630 (LfsReadLogRecord.c)
 *     LfsTerminateLogQuery @ 0x1C0175A48 (LfsTerminateLogQuery.c)
 *     NtfsCheckRestartTable @ 0x1C01F9038 (NtfsCheckRestartTable.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01FBB1C (NtfsAttachCorruptionSimple.c)
 */

unsigned __int16 *__fastcall ReadRestartTable(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  _DWORD *v8; // r12
  __int64 v9; // r8
  int v10; // eax
  unsigned int v11; // esi
  unsigned __int16 *v12; // r15

  v8 = (_DWORD *)(a1 + 448);
  LfsReadLogRecord(*(_QWORD *)(a2 + 232), a3, 2, (_DWORD *)a4, (_DWORD *)(a1 + 448));
  if ( !NtfsCheckLogRecord(
          a2,
          a4,
          *(unsigned __int16 **)(a4 + 72),
          *(_DWORD *)(a4 + 64),
          *(_DWORD *)(a4 + 60),
          **(unsigned __int16 **)(a2 + 1272),
          *(_WORD *)(*(_QWORD *)(a2 + 1272) + 6LL),
          v8) )
  {
    NtfsAttachCorruptionSimple(a1, 1LL, 0x802u, 1966986, 0);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE1001E038ALL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1966986LL);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1966986LL);
  }
  v10 = *(unsigned __int16 *)(v9 + 14);
  v11 = 8 * v10 + 32;
  if ( (unsigned __int16)v10 <= 1u )
    v11 = 40;
  v12 = (unsigned __int16 *)(v9 + v11);
  if ( !NtfsCheckRestartTable(v12, *(_DWORD *)(a4 + 64) - *(unsigned __int16 *)(v9 + 4), v8) )
  {
    NtfsAttachCorruptionSimple(a1, 1LL, 0x802u, 1967001, 0);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE2001E0399LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1967001LL);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967001LL);
  }
  *a5 = *(_DWORD *)(a4 + 64) - v11;
  return v12;
}
