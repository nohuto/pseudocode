/*
 * XREFs of NtfsDereferenceSharedSecurity @ 0x1C0016C24
 * Callers:
 *     NtfsUpgradeFileSecurity @ 0x1C002EBD4 (NtfsUpgradeFileSecurity.c)
 *     TxfSecureMetadata @ 0x1C0030204 (TxfSecureMetadata.c)
 *     NtfsNotifyAccessCheck @ 0x1C00CBE94 (NtfsNotifyAccessCheck.c)
 *     NtfsQuerySecurity @ 0x1C00E1A38 (NtfsQuerySecurity.c)
 *     NtfsCreateNewFile @ 0x1C011C970 (NtfsCreateNewFile.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C0120900 (NtfsCacheSharedSecurityByDescriptor.c)
 *     TxfAccessCheck @ 0x1C012CDF0 (TxfAccessCheck.c)
 *     NtfsModifySecurity @ 0x1C013CD24 (NtfsModifySecurity.c)
 *     AddCachedSharedSecurityUnsafe @ 0x1C013D2CC (AddCachedSharedSecurityUnsafe.c)
 *     NtfsCanAdministerVolume @ 0x1C015C238 (NtfsCanAdministerVolume.c)
 *     TxfModifySecurity @ 0x1C01745C4 (TxfModifySecurity.c)
 *     NtOfsPurgeSecurityCache @ 0x1C0176854 (NtOfsPurgeSecurityCache.c)
 *     TxfNewFileCreate @ 0x1C01859D0 (TxfNewFileCreate.c)
 *     NtfsGetEffectiveAccess @ 0x1C01F20E0 (NtfsGetEffectiveAccess.c)
 *     NtfsDerefExportedSecurityDescriptor @ 0x1C0243670 (NtfsDerefExportedSecurityDescriptor.c)
 *     NtfsPurgeSharedSecurity @ 0x1C0243FDC (NtfsPurgeSharedSecurity.c)
 *     NtfsRepairStandardInformationSecurityId @ 0x1C02502D0 (NtfsRepairStandardInformationSecurityId.c)
 *     TxfDoModifySecurityWork @ 0x1C026F4A8 (TxfDoModifySecurityWork.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsDereferenceSharedSecurity(volatile signed __int32 **a1)
{
  volatile signed __int32 *v1; // r8
  signed __int32 v2; // eax
  bool v3; // cc
  signed __int32 v4; // eax

  v1 = *a1;
  *a1 = 0LL;
  v2 = _InterlockedExchangeAdd(v1, 0xFFFFFFFF);
  v3 = v2 <= 1;
  v4 = v2 - 1;
  if ( v3 )
  {
    if ( v4 )
      __fastfail(0xEu);
    ExFreePoolWithTag((PVOID)v1, 0);
  }
}
