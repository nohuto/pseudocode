/*
 * XREFs of IppHandlePrefixSharingChanged @ 0x1C01525F8
 * Callers:
 *     IppCommitSetAllInterfaceParameters @ 0x1C008DC14 (IppCommitSetAllInterfaceParameters.c)
 * Callees:
 *     IppResetAutoConfiguredSettings @ 0x1C008F89C (IppResetAutoConfiguredSettings.c)
 *     IppStartRouterDiscovery @ 0x1C008FA44 (IppStartRouterDiscovery.c)
 *     IppDeleteSitePrefixes @ 0x1C0157200 (IppDeleteSitePrefixes.c)
 */

void __fastcall IppHandlePrefixSharingChanged(__int64 a1)
{
  if ( (*(_BYTE *)(a1 + 412) & 1) != 0 )
    IppResetAutoConfiguredSettings(a1, 0);
  else
    IppDeleteSitePrefixes(*(_QWORD *)a1, a1, 1LL);
  if ( (*(_BYTE *)(a1 + 409) & 8) != 0 )
    IppStartRouterDiscovery(a1);
}
