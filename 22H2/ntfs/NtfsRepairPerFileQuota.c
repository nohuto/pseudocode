/*
 * XREFs of NtfsRepairPerFileQuota @ 0x1C02382C0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A8E0 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0018B1C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     NtfsUpdateStandardInformation @ 0x1C0123B80 (NtfsUpdateStandardInformation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129E3C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C015DD38 (NtfsLoadSecurityDescriptor.c)
 *     NtfsGrowStandardInformation @ 0x1C016F8F0 (NtfsGrowStandardInformation.c)
 *     NtfsGetOwnerId @ 0x1C019DDD4 (NtfsGetOwnerId.c)
 *     NtfsCalculateQuotaAdjustment @ 0x1C0235348 (NtfsCalculateQuotaAdjustment.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C02368D0 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsInitializeQuotaControlBlock @ 0x1C0237370 (NtfsInitializeQuotaControlBlock.c)
 *     NtfsUpdateFileQuota @ 0x1C023928C (NtfsUpdateFileQuota.c)
 */

__int64 __fastcall NtfsRepairPerFileQuota(_QWORD *a1, __int64 a2)
{
  __int64 v4; // rsi
  __int64 v6; // rcx
  NTSTATUS OwnerSecurityDescriptor; // [rsp+34h] [rbp-34h]
  __int64 v8; // [rsp+38h] [rbp-30h] BYREF
  PSID Owner[5]; // [rsp+40h] [rbp-28h] BYREF
  BOOLEAN OwnerDefaulted; // [rsp+88h] [rbp+20h] BYREF

  v8 = 0LL;
  Owner[0] = 0LL;
  v4 = *(_QWORD *)(a2 + 96);
  Owner[1] = (PSID)v4;
  OwnerDefaulted = 0;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(a2 + 312) + 132LL), 4, 4) != 2
    && (_InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(a2 + 312) + 132LL), 4, 4) != 1
     || !*(_QWORD *)(*(_QWORD *)(a2 + 312) + 288LL))
    || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 312) + 288LL) + 168LL) != a2 )
  {
    NtfsAcquireExclusiveScbEx((__int64)a1, *(_QWORD *)(v4 + 136), 0);
    *(_DWORD *)(a2 + 256) = 0;
    if ( *(_QWORD *)(a2 + 120) )
      NtfsDereferenceQuotaControlBlock(v4, (PVOID *)(a2 + 120), 0);
    v6 = *(_QWORD *)(a2 + 208);
    if ( !v6 )
    {
      NtfsLoadSecurityDescriptor((__int64)a1, a2);
      v6 = *(_QWORD *)(a2 + 208);
    }
    OwnerSecurityDescriptor = RtlGetOwnerSecurityDescriptor((PSECURITY_DESCRIPTOR)(v6 + 28), Owner, &OwnerDefaulted);
    if ( OwnerSecurityDescriptor < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)OwnerSecurityDescriptor < 0xFFFFFFED
        && OwnerSecurityDescriptor != -1073741802
        && (unsigned int)(OwnerSecurityDescriptor + 2147483643) > 1
        && OwnerSecurityDescriptor != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal((__int64)a1, (unsigned int)OwnerSecurityDescriptor, 2757111LL);
      }
      NtfsRaiseStatusInternal((__int64)a1, OwnerSecurityDescriptor, 0, a2, 2757111LL);
    }
    if ( !Owner[0] )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225562LL, 2757116LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741734, 0, a2, 2757116LL);
    }
    *(_DWORD *)(a2 + 256) = NtfsGetOwnerId(a1, Owner[0], 1, 0LL);
    *(_DWORD *)(a2 + 4) |= 0x10u;
    if ( (*(_DWORD *)(a2 + 4) & 0x800) != 0 )
      NtfsUpdateStandardInformation((__int64)a1, a2, 0LL);
    else
      NtfsGrowStandardInformation((__int64)a1, a2);
    *(_QWORD *)(a2 + 120) = NtfsInitializeQuotaControlBlock(v4, *(_DWORD *)(a2 + 256));
    NtfsCalculateQuotaAdjustment((__int64)a1, a2, &v8);
    if ( v8 || (*(_DWORD *)(v4 + 4512) & 0x800) != 0 )
      NtfsUpdateFileQuota((int)a1, 0);
    NtfsCheckpointCurrentTransaction((__int64)a1);
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(v4 + 136) + 168LL), 0);
  }
  return 0LL;
}
