/*
 * XREFs of ?GeneratePackageFullNameFromAppId@CSharePlatformHost@@UAGJPBGPAPAG@Z @ 0x103676D0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPackageFullNameFromAppId@CallerIdentity@@YGJPBGPAPAG@Z @ 0x100B401C (-GetPackageFullNameFromAppId@CallerIdentity@@YGJPBGPAPAG@Z.c)
 */

int __stdcall CSharePlatformHost::GeneratePackageFullNameFromAppId(
        CSharePlatformHost *this,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  return CallerIdentity::GetPackageFullNameFromAppId(a2, a3);
}
