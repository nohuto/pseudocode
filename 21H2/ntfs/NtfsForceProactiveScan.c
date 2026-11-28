/*
 * XREFs of NtfsForceProactiveScan @ 0x1C020473C
 * Callers:
 *     NtfsDeleteFile @ 0x1C00EB8A0 (NtfsDeleteFile.c)
 *     NtfsCorruptionHandling @ 0x1C0167700 (NtfsCorruptionHandling.c)
 *     NtfsMountVolume @ 0x1C01A19F0 (NtfsMountVolume.c)
 *     NtfsProcessAttachedCorruptions @ 0x1C0205CB0 (NtfsProcessAttachedCorruptions.c)
 *     NtfsSpotVerifyExpiryWorker @ 0x1C02068B0 (NtfsSpotVerifyExpiryWorker.c)
 *     NtfsTriggerSpotVerify @ 0x1C0207240 (NtfsTriggerSpotVerify.c)
 *     NtfsDeleteReparsePoint @ 0x1C023E4B4 (NtfsDeleteReparsePoint.c)
 * Callees:
 *     NtfsBuildCorruptionCtx_CallStack @ 0x1C0201468 (NtfsBuildCorruptionCtx_CallStack.c)
 *     NtfsBuildCorruptionSimple @ 0x1C0202E44 (NtfsBuildCorruptionSimple.c)
 *     NtfsProcessPseudoCorruption @ 0x1C0205E6C (NtfsProcessPseudoCorruption.c)
 *     NtfsTestCorruptionLru @ 0x1C0206A64 (NtfsTestCorruptionLru.c)
 *     NtfsTriggerProactiveScan @ 0x1C0206FC0 (NtfsTriggerProactiveScan.c)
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
