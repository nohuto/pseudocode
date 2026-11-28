/*
 * XREFs of NtfsUpgradeFileSecurity @ 0x1C002EBD4
 * Callers:
 *     TxfOverwriteAttribute @ 0x1C0056D34 (TxfOverwriteAttribute.c)
 *     TxfOpenFileProcessing @ 0x1C011B2A0 (TxfOpenFileProcessing.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C013C880 (NtfsCommonSetSecurityInfo.c)
 *     NtfsDeleteReparsePoint @ 0x1C023E4B4 (NtfsDeleteReparsePoint.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDereferenceSharedSecurity @ 0x1C0016C24 (NtfsDereferenceSharedSecurity.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateStandardInformation @ 0x1C00ECFF0 (NtfsUpdateStandardInformation.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00F2200 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsCommitCurrentTransaction @ 0x1C010AE20 (NtfsCommitCurrentTransaction.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C0120900 (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsCreateScb @ 0x1C0126FB0 (NtfsCreateScb.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C0160548 (NtfsLoadSecurityDescriptor.c)
 *     NtfsGrowStandardInformation @ 0x1C0178C00 (NtfsGrowStandardInformation.c)
 */

__int64 __fastcall NtfsUpgradeFileSecurity(__int64 a1, __int64 a2)
{
  __int64 v5; // r15
  int v6; // esi
  __int64 Scb; // rax
  __int64 v8; // rcx
  _QWORD v9[3]; // [rsp+58h] [rbp-A0h] BYREF
  _BYTE v10[136]; // [rsp+70h] [rbp-88h] BYREF
  volatile signed __int32 *v11; // [rsp+110h] [rbp+18h] BYREF
  __int64 v12; // [rsp+118h] [rbp+20h]

  v11 = 0LL;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225473LL, 2033258LL);
  if ( !*(_QWORD *)(a2 + 208) )
    NtfsLoadSecurityDescriptor(a1);
  if ( !*(_DWORD *)(a2 + 280) || (*(_DWORD *)(a2 + 4) & 0x800) == 0 )
  {
    if ( !*(_QWORD *)(*(_QWORD *)(a2 + 96) + 104LL) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 2033294LL);
      NtfsRaiseStatusInternal(a1, -1073741790, 0, 0, 2033294LL);
    }
    if ( !RtlLengthSecurityDescriptor((PSECURITY_DESCRIPTOR)(*(_QWORD *)(a2 + 208) + 28LL)) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 2033307LL);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 2033307LL);
    }
    v5 = NtfsCacheSharedSecurityByDescriptor(a1);
    v12 = v5;
    memset(v10, 0, 0x58uLL);
    ExAcquirePushLockExclusiveEx(a2 + 216, 0LL);
    v11 = *(volatile signed __int32 **)(a2 + 208);
    v6 = *(_DWORD *)(a2 + 280);
    *(_QWORD *)(a2 + 208) = v5;
    *(_DWORD *)(a2 + 280) = *(_DWORD *)(v5 + 12);
    if ( (*(_DWORD *)(a2 + 4) & 0x800) == 0 )
      NtfsGrowStandardInformation(a1, a2);
    if ( !v6 )
    {
      if ( (unsigned __int8)NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v10) )
      {
        v9[0] = 0x20000LL;
        v9[1] = &word_1C0068F00;
        NtfsDeleteAttributeRecord(a1, a2, 7LL, v10);
        Scb = NtfsCreateScb(a1, a2, 80, (unsigned int)v9, 1, 0LL, 0LL);
        if ( Scb )
          *(_DWORD *)(Scb + 496) |= 0x40u;
      }
    }
    NtfsUpdateStandardInformation(a1, a2, 0LL);
    NtfsCommitCurrentTransaction(a1);
    NtfsCleanupAttributeContext(v8, v10);
    NtfsDereferenceSharedSecurity(&v11);
    ExReleasePushLockEx(a2 + 216, 0LL);
  }
  return 0LL;
}
