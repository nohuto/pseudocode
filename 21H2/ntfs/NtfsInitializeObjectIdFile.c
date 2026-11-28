/*
 * XREFs of NtfsInitializeObjectIdFile @ 0x1C0196508
 * Callers:
 *     NtfsMountVolume @ 0x1C01A19F0 (NtfsMountVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeleteFcb @ 0x1C0123060 (NtfsDeleteFcb.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0191014 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeObjectIdIndex @ 0x1C0194D04 (NtfsInitializeObjectIdIndex.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01FF5DC (NtfsAttachCorruptionSimple.c)
 */

void __fastcall NtfsInitializeObjectIdFile(__int64 a1, __int64 a2, unsigned __int8 a3)
{
  __int64 v5; // rax
  __int64 v6; // rdi
  int v7; // [rsp+28h] [rbp-30h]
  __int64 v8; // [rsp+68h] [rbp+10h] BYREF

  v5 = NtfsInitializeFileInDirectory(
         a1,
         *(_QWORD *)(a2 + 96),
         0LL,
         &NtfsObjectIdName,
         0,
         1u,
         1,
         0,
         (*(_DWORD *)(a2 + 4) & 0x2000000) == 0,
         a3);
  v6 = v5;
  v8 = v5;
  if ( !v5 )
  {
    NtfsAttachCorruptionSimple(a1, 1, 2050, 4596524, 0, v7);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xDB0046232CLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 4596524LL);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 4596524LL);
  }
  NtfsInitializeObjectIdIndex(a1, v5, a2);
  if ( *(_QWORD *)(v6 + 64) == v6 + 64 )
    NtfsDeleteFcb(a1, &v8, 0LL);
}
