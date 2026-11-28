/*
 * XREFs of GetPackageStatus @ 0x18000C9E0
 * Callers:
 *     ?IsIntegrityCheckRequiredSideloadedApp@AppIntegrityExtensions@@CA_NW4PackageOrigin@@PEBG@Z @ 0x180006A18 (-IsIntegrityCheckRequiredSideloadedApp@AppIntegrityExtensions@@CA_NW4PackageOrigin@@PEBG@Z.c)
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800073D0 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     GetEffectivePackageStatusForUserSid @ 0x180009680 (GetEffectivePackageStatusForUserSid.c)
 *     GetEffectivePackageStatusForUser @ 0x180009DB0 (GetEffectivePackageStatusForUser.c)
 *     ?CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z @ 0x18003A68C (-CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z.c)
 *     ?UpdateStatus@Internal@ARI@@YAJPEBGII@Z @ 0x180087294 (-UpdateStatus@Internal@ARI@@YAJPEBGII@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetPackageStatus(ARI::Internal *a1, const unsigned __int16 *a2, unsigned int *a3)
{
  if ( a1 && *(_WORD *)a1 && a2 )
    return ARI::Internal::GetStatus(a1, a2, a3);
  else
    return 87LL;
}
