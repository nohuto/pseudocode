/*
 * XREFs of NtfsInitializeQuotaFile @ 0x1C01965A8
 * Callers:
 *     NtfsMountVolume @ 0x1C01A19F0 (NtfsMountVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeleteFcb @ 0x1C0123060 (NtfsDeleteFcb.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0191014 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeQuotaIndex @ 0x1C0194E88 (NtfsInitializeQuotaIndex.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01FF5DC (NtfsAttachCorruptionSimple.c)
 */

void __fastcall NtfsInitializeQuotaFile(_DWORD *a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rdi
  int v6; // [rsp+28h] [rbp-30h]
  __int64 v7; // [rsp+68h] [rbp+10h] BYREF

  v4 = NtfsInitializeFileInDirectory(
         (__int64)a1,
         *(_QWORD *)(a2 + 96),
         0LL,
         &NtfsQuotaName,
         0,
         1u,
         1,
         0,
         (*(_DWORD *)(a2 + 4) & 0x2000000) == 0,
         0);
  v5 = v4;
  v7 = v4;
  if ( !v4 )
  {
    NtfsAttachCorruptionSimple((_DWORD)a1, 1, 2050, 4596430, 0, v6);
    NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0xDA004622CELL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225522LL, 4596430LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741774, 0, 0, 4596430LL);
  }
  NtfsInitializeQuotaIndex(a1, v4, a2);
  if ( *(_QWORD *)(v5 + 64) == v5 + 64 )
    NtfsDeleteFcb((__int64)a1, &v7, 0LL);
}
