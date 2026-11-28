/*
 * XREFs of NtfsRepairRedirect @ 0x1C024AF10
 * Callers:
 *     NtfsProcessRepairVerbBadFRS @ 0x1C0240C1C (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C0241B8C (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C0243BF8 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C0244D88 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C02459B8 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C0246800 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     NtfsRepairClearInUse @ 0x1C02477F8 (NtfsRepairClearInUse.c)
 *     NtfsRepairDeleteAttribute @ 0x1C0247A4C (NtfsRepairDeleteAttribute.c)
 *     NtfsRepairFirstFreeByte @ 0x1C0248A3C (NtfsRepairFirstFreeByte.c)
 *     NtfsRepairItem @ 0x1C0248BF4 (NtfsRepairItem.c)
 *     NtfsRepairSegmentNumber @ 0x1C024B048 (NtfsRepairSegmentNumber.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C024CF58 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1C024D7B4 (NtfsVerifyAndFixFileRecord.c)
 *     NtfsVerifyAndFixScb @ 0x1C024EEF4 (NtfsVerifyAndFixScb.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     NtfsBuildCorruptionCtx_SelfHealingResult @ 0x1C01FDEF0 (NtfsBuildCorruptionCtx_SelfHealingResult.c)
 *     NtfsSpotFixCorruption @ 0x1C02027FC (NtfsSpotFixCorruption.c)
 *     NtfsVerifyCorruption @ 0x1C0203AD0 (NtfsVerifyCorruption.c)
 */

__int64 __fastcall NtfsRepairRedirect(__int64 a1, __int64 a2, __int64 *a3, char a4)
{
  _OWORD *v4; // rbx
  __int16 v8; // cx
  unsigned int fixed; // ebx
  int v10; // eax

  v4 = (_OWORD *)(a2 + 96);
  NtfsBuildCorruptionCtx_SelfHealingResult((__int64 *)(a2 + 96), a3[10], a3[11], a3[12], a3[13]);
  v8 = *(_WORD *)(*(_QWORD *)v4 + 2LL);
  if ( (v8 & 2) != 0 )
  {
    v10 = NtfsVerifyCorruption(a1, *(_QWORD *)(a1 + 96), v4, (_QWORD *)(a2 + 128));
    if ( v10 >= 0 )
      v10 = 1073743879;
    fixed = v10;
  }
  else if ( (v8 & 4) != 0 )
  {
    fixed = NtfsSpotFixCorruption(a1, *(_QWORD *)(a1 + 96), v4, (_QWORD *)(a2 + 128));
    if ( (fixed & 0x80000000) == 0 )
      fixed = 1073743879;
  }
  else
  {
    fixed = -1073739768;
  }
  *(_DWORD *)(a2 + 16) |= 0x8000u;
  if ( !a4 )
  {
    if ( NtfsStatusDebugFlags
      && fixed != 294
      && fixed
      && fixed - 298 > 1
      && fixed < 0xFFFFFFED
      && fixed != -1073741608
      && fixed != -1073741802
      && fixed + 2147483643 > 1
      && fixed != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, fixed, 3030368LL);
    }
    NtfsRaiseStatusInternal(a1, fixed, 0, 0, 3030368LL);
  }
  return fixed;
}
