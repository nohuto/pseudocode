/*
 * XREFs of NtfsInitializeReparseFile @ 0x1C0194BDC
 * Callers:
 *     NtfsMountVolume @ 0x1C01A19F0 (NtfsMountVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeleteFcb @ 0x1C0123060 (NtfsDeleteFcb.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0191014 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeReparsePointIndex @ 0x1C0194DF0 (NtfsInitializeReparsePointIndex.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01FF5DC (NtfsAttachCorruptionSimple.c)
 */

void __fastcall NtfsInitializeReparseFile(__int64 a1, __int64 a2, unsigned __int8 a3)
{
  __int64 v4; // rdi
  int v5; // [rsp+28h] [rbp-30h]
  __int64 v6; // [rsp+68h] [rbp+10h] BYREF

  v4 = NtfsInitializeFileInDirectory(
         a1,
         *(_QWORD *)(a2 + 96),
         0LL,
         &NtfsReparsePointName,
         0,
         1u,
         1,
         0,
         (*(_DWORD *)(a2 + 4) & 0x2000000) == 0,
         a3);
  v6 = v4;
  if ( !v4 )
  {
    NtfsAttachCorruptionSimple(a1, 1, 2050, 4596617, 0, v5);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xDC00462389LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 4596617LL);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 4596617LL);
  }
  NtfsInitializeReparsePointIndex(a1);
  if ( *(_QWORD *)(v4 + 64) == v4 + 64 )
    NtfsDeleteFcb(a1, &v6, 0LL);
}
