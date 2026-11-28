/*
 * XREFs of ReadRestartTable @ 0x1C02426FC
 * Callers:
 *     InitializeRestartState @ 0x1C0196894 (InitializeRestartState.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     LfsTerminateLogQuery @ 0x1C017E008 (LfsTerminateLogQuery.c)
 *     LfsReadLogRecord @ 0x1C017E12C (LfsReadLogRecord.c)
 *     NtfsCheckLogRecord @ 0x1C017E5D4 (NtfsCheckLogRecord.c)
 *     NtfsCheckRestartTable @ 0x1C01FCAA8 (NtfsCheckRestartTable.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01FF5DC (NtfsAttachCorruptionSimple.c)
 */

unsigned __int16 *__fastcall ReadRestartTable(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  _DWORD *v8; // r12
  __int64 v9; // r8
  unsigned __int16 v10; // ax
  unsigned int v11; // edi
  int v12; // ecx
  unsigned __int16 *v13; // r15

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
  v10 = *(_WORD *)(v9 + 14);
  if ( v10 <= 1u )
    v11 = 40;
  else
    v11 = 8 * v10 + 32;
  v12 = *(unsigned __int16 *)(v9 + 4);
  if ( v11 != v12 )
  {
    NtfsAttachCorruptionSimple(a1, 1LL, 0x802u, 1966997, 0);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE6001E0395LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1966997LL);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1966997LL);
  }
  v13 = (unsigned __int16 *)(v9 + v11);
  if ( !NtfsCheckRestartTable(v13, *(_DWORD *)(a4 + 64) - v12, v8) )
  {
    NtfsAttachCorruptionSimple(a1, 1LL, 0x802u, 1967004, 0);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE2001E039CLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1967004LL);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967004LL);
  }
  *a5 = *(_DWORD *)(a4 + 64) - v11;
  return v13;
}
