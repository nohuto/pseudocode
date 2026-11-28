/*
 * XREFs of NtfsMoveQuotaOwner @ 0x1C013D344
 * Callers:
 *     NtfsModifySecurity @ 0x1C013CD24 (NtfsModifySecurity.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C334 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsGetOwnerId @ 0x1C0195D88 (NtfsGetOwnerId.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsInitializeQuotaControlBlock @ 0x1C023B358 (NtfsInitializeQuotaControlBlock.c)
 *     NtfsUpdateFileQuota @ 0x1C023D3C8 (NtfsUpdateFileQuota.c)
 */

void __fastcall NtfsMoveQuotaOwner(__int64 a1, __int64 a2, void *a3, __int64 a4)
{
  NTSTATUS OwnerSecurityDescriptor; // eax
  int v8; // esi
  unsigned int OwnerId; // r12d
  int v10; // r9d
  __int64 v11; // rcx
  __int64 v12; // r13
  __int64 v13; // rcx
  BOOLEAN OwnerDefaulted[8]; // [rsp+50h] [rbp-A8h] BYREF
  __int64 v15; // [rsp+58h] [rbp-A0h]
  PSID Owner; // [rsp+60h] [rbp-98h] BYREF
  _QWORD v17[12]; // [rsp+70h] [rbp-88h] BYREF

  Owner = 0LL;
  OwnerDefaulted[0] = 0;
  if ( *(_QWORD *)(a2 + 120) )
  {
    OwnerSecurityDescriptor = RtlGetOwnerSecurityDescriptor(a3, &Owner, OwnerDefaulted);
    v8 = OwnerSecurityDescriptor;
    if ( OwnerSecurityDescriptor < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)OwnerSecurityDescriptor < 0xFFFFFFED
        && OwnerSecurityDescriptor != -1073741802
        && (unsigned int)(OwnerSecurityDescriptor + 2147483643) > 1
        && OwnerSecurityDescriptor != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)OwnerSecurityDescriptor, 2755878LL);
      }
      NtfsRaiseStatusInternal(a1, v8, 0, a2, 2755878LL);
    }
    if ( Owner )
    {
      OwnerId = NtfsGetOwnerId(a1, Owner);
      if ( OwnerId != *(_DWORD *)(a2 + 264) )
      {
        memset(v17, 0, 0x58uLL);
        NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 136LL), 0);
        if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 16, 0LL, 0LL, 0, 0LL, 0, (__int64)v17) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2755935, v10, a2 + 8, a2, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x8E002A0D5FLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2755935LL);
          NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 2755935LL);
        }
        v11 = *(unsigned __int16 *)(v17[0] + 20LL);
        v12 = *(_QWORD *)(v11 + v17[0] + 56);
        v15 = -v12;
        NtfsCleanupAttributeContext(v11, v17);
        NtfsUpdateFileQuota(a1, 0);
        if ( a4 )
        {
          *(_QWORD *)a4 = v12;
          *(_QWORD *)(a4 + 8) = *(_QWORD *)(a2 + 120);
          *(_WORD *)(a4 + 16) |= 1u;
        }
        *(_DWORD *)(a2 + 264) = OwnerId;
        *(_QWORD *)(a2 + 120) = NtfsInitializeQuotaControlBlock(*(_QWORD *)(a2 + 96), OwnerId);
        v15 = v12;
        NtfsUpdateFileQuota(a1, 1);
        *(_DWORD *)(a2 + 4) |= 0x10u;
        NtfsCleanupAttributeContext(v13, v17);
        NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 96) + 136LL) + 168LL), 0);
      }
    }
  }
}
