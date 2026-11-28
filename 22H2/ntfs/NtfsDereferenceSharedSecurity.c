/*
 * XREFs of NtfsDereferenceSharedSecurity @ 0x1C000E4D4
 * Callers:
 *     NtfsUpgradeFileSecurity @ 0x1C002D270 (NtfsUpgradeFileSecurity.c)
 *     TxfSecureMetadata @ 0x1C002F508 (TxfSecureMetadata.c)
 *     NtfsNotifyAccessCheck @ 0x1C00C9EA4 (NtfsNotifyAccessCheck.c)
 *     NtfsQuerySecurity @ 0x1C00E2548 (NtfsQuerySecurity.c)
 *     NtfsModifySecurity @ 0x1C0104B54 (NtfsModifySecurity.c)
 *     AddCachedSharedSecurityUnsafe @ 0x1C0104F68 (AddCachedSharedSecurityUnsafe.c)
 *     NtfsCreateNewFile @ 0x1C012C9C0 (NtfsCreateNewFile.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C0130950 (NtfsCacheSharedSecurityByDescriptor.c)
 *     TxfAccessCheck @ 0x1C013D030 (TxfAccessCheck.c)
 *     NtOfsPurgeSecurityCache @ 0x1C0164834 (NtOfsPurgeSecurityCache.c)
 *     TxfNewFileCreate @ 0x1C017857C (TxfNewFileCreate.c)
 *     TxfModifySecurity @ 0x1C017CBC4 (TxfModifySecurity.c)
 *     NtfsDerefExportedSecurityDescriptor @ 0x1C023EEB0 (NtfsDerefExportedSecurityDescriptor.c)
 *     NtfsPurgeSharedSecurity @ 0x1C023F79C (NtfsPurgeSharedSecurity.c)
 *     NtfsRepairStandardInformationSecurityId @ 0x1C024B5E4 (NtfsRepairStandardInformationSecurityId.c)
 *     TxfDoModifySecurityWork @ 0x1C026A628 (TxfDoModifySecurityWork.c)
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
