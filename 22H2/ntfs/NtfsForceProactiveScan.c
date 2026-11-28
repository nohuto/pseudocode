/*
 * XREFs of NtfsForceProactiveScan @ 0x1C0200C7C
 * Callers:
 *     NtfsDeleteFile @ 0x1C01262F0 (NtfsDeleteFile.c)
 *     NtfsCorruptionHandling @ 0x1C0162D80 (NtfsCorruptionHandling.c)
 *     NtfsMountVolume @ 0x1C0188ED8 (NtfsMountVolume.c)
 *     NtfsProcessAttachedCorruptions @ 0x1C020212C (NtfsProcessAttachedCorruptions.c)
 *     NtfsSpotVerifyExpiryWorker @ 0x1C0202D30 (NtfsSpotVerifyExpiryWorker.c)
 *     NtfsTriggerSpotVerify @ 0x1C02036C0 (NtfsTriggerSpotVerify.c)
 *     NtfsDeleteReparsePoint @ 0x1C023A1D4 (NtfsDeleteReparsePoint.c)
 * Callees:
 *     NtfsBuildCorruptionCtx_CallStack @ 0x1C01FD9A8 (NtfsBuildCorruptionCtx_CallStack.c)
 *     NtfsBuildCorruptionSimple @ 0x1C01FF384 (NtfsBuildCorruptionSimple.c)
 *     NtfsProcessPseudoCorruption @ 0x1C02022E8 (NtfsProcessPseudoCorruption.c)
 *     NtfsTestCorruptionLru @ 0x1C0202EE4 (NtfsTestCorruptionLru.c)
 *     NtfsTriggerProactiveScan @ 0x1C0203440 (NtfsTriggerProactiveScan.c)
 */

__int64 __fastcall NtfsForceProactiveScan(__int64 a1, unsigned __int16 a2, __int64 a3, int a4)
{
  __int64 v7; // r9
  _BYTE v9[8]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v10[4]; // [rsp+38h] [rbp-20h] BYREF

  *(_OWORD *)v10 = 0LL;
  if ( (int)NtfsBuildCorruptionSimple(v10, 2u, a2) < 0 )
    return NtfsTriggerProactiveScan(a1, *(_QWORD *)(a1 + 96), 0LL, v7);
  NtfsBuildCorruptionCtx_CallStack(v10, a3, 1);
  NtfsTestCorruptionLru(*(_QWORD *)(a1 + 96), v10);
  return NtfsProcessPseudoCorruption(a1, *(_QWORD *)(a1 + 96), (unsigned int)v10, a4, (__int64)v9);
}
