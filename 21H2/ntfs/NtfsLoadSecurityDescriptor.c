/*
 * XREFs of NtfsLoadSecurityDescriptor @ 0x1C0160548
 * Callers:
 *     NtfsUpgradeFileSecurity @ 0x1C002EBD4 (NtfsUpgradeFileSecurity.c)
 *     NtfsNotifyAccessCheck @ 0x1C00CBE94 (NtfsNotifyAccessCheck.c)
 *     NtfsQuerySecurity @ 0x1C00E1A38 (NtfsQuerySecurity.c)
 *     NtfsAssignSecurity @ 0x1C011A740 (NtfsAssignSecurity.c)
 *     NtfsCacheSharedSecurityForCreate @ 0x1C0120764 (NtfsCacheSharedSecurityForCreate.c)
 *     NtfsAccessCheck @ 0x1C012A010 (NtfsAccessCheck.c)
 *     NtfsOpenAttribute @ 0x1C012B8F0 (NtfsOpenAttribute.c)
 *     TxfAccessCheck @ 0x1C012CDF0 (TxfAccessCheck.c)
 *     NtfsSetLinkInfo @ 0x1C0133620 (NtfsSetLinkInfo.c)
 *     NtfsCheckFileForDelete @ 0x1C01363F4 (NtfsCheckFileForDelete.c)
 *     NtfsCheckIndexForAddOrDelete @ 0x1C013BAB8 (NtfsCheckIndexForAddOrDelete.c)
 *     NtfsModifySecurity @ 0x1C013CD24 (NtfsModifySecurity.c)
 *     NtfsInitializeDirectory @ 0x1C018F300 (NtfsInitializeDirectory.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0191014 (NtfsInitializeFileInDirectory.c)
 *     NtfsRepairPerFileQuota @ 0x1C023C390 (NtfsRepairPerFileQuota.c)
 *     NtfsCaseSensitiveInfoAccessCheck @ 0x1C02433AC (NtfsCaseSensitiveInfoAccessCheck.c)
 *     NtfsWriteCheck @ 0x1C0245384 (NtfsWriteCheck.c)
 * Callees:
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00EB640 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsMapAttributeValue @ 0x1C014F3C8 (NtfsMapAttributeValue.c)
 *     NtfsSetFcbSecurityFromDescriptor @ 0x1C0160F7C (NtfsSetFcbSecurityFromDescriptor.c)
 */

void __fastcall NtfsLoadSecurityDescriptor(__int64 a1, __int64 a2)
{
  int v4; // r8d
  __int64 v5; // rdx
  int v6; // eax
  bool v7; // zf
  int v8; // r8d
  ULONG v9; // r9d
  __int64 v10; // rcx
  __int64 v11[15]; // [rsp+50h] [rbp-78h] BYREF
  ULONG v12; // [rsp+D8h] [rbp+10h] BYREF
  PVOID v13; // [rsp+E0h] [rbp+18h] BYREF
  PVOID Bcb; // [rsp+E8h] [rbp+20h] BYREF

  v4 = *(_DWORD *)(a2 + 280);
  if ( v4 && (v5 = *(_QWORD *)(a2 + 96), *(_QWORD *)(v5 + 104)) )
  {
    *(_QWORD *)(a2 + 208) = NtfsCacheSharedSecurityBySecurityId(a1, v5, v4);
  }
  else
  {
    Bcb = 0LL;
    v13 = 0LL;
    v12 = 0;
    memset(v11, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 80, 0LL, 0LL, 0, 0LL, 0, (__int64)v11)
      || ((v6 = 0, *(_BYTE *)(v11[0] + 8))
        ? (v7 = *(_QWORD *)(v11[0] + 56) == 0LL)
        : (v7 = *(_DWORD *)(v11[0] + 16) == 0),
          LOBYTE(v6) = v7,
          v6) )
    {
      v8 = (int)SecurityDescriptor;
      v13 = SecurityDescriptor;
      v9 = Length;
      v12 = Length;
    }
    else
    {
      NtfsMapAttributeValue(a1, a2, &v13, &v12, &Bcb, v11);
      v8 = (int)v13;
      v9 = v12;
    }
    NtfsSetFcbSecurityFromDescriptor(a1, a2, v8, v9, 0);
    NtfsCleanupAttributeContext(v10, v11);
    if ( Bcb )
      CcUnpinData(Bcb);
  }
}
