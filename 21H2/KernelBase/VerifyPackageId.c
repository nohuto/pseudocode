/*
 * XREFs of VerifyPackageId @ 0x18010BDF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B71EF (memset_0.c)
 *     ?PackageFullNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x18010EA90 (-PackageFullNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEA.c)
 */

LONG __stdcall VerifyPackageId(const PACKAGE_ID *packageId)
{
  UINT32 v3[4]; // [rsp+20h] [rbp-128h] BYREF
  WCHAR v4[128]; // [rsp+30h] [rbp-118h] BYREF

  if ( !packageId )
    return 87;
  memset_0(v4, 0, sizeof(v4));
  v3[0] = 128;
  return ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageFullNameFromId(
           packageId,
           v3,
           v4);
}
