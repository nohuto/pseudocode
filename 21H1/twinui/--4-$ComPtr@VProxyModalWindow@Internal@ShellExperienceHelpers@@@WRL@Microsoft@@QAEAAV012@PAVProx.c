/*
 * XREFs of ??4?$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@QAEAAV012@PAVProxyModalWindow@Internal@ShellExperienceHelpers@@@Z @ 0x102CB442
 * Callers:
 *     ?RuntimeClassInitialize@ProxyModalWindow@Internal@ShellExperienceHelpers@@QAEJPAUHWND__@@0PAUIPrivilegedForegroundOperations@@@Z @ 0x10143C74 (-RuntimeClassInitialize@ProxyModalWindow@Internal@ShellExperienceHelpers@@QAEJPAUHWND__@@0PAUIPr.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IBEXXZ @ 0x102CD82E (-InternalAddRef@-$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IBEX.c)
 *     ?InternalRelease@?$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IAEKXZ @ 0x102CD85B (-InternalRelease@-$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IAE.c)
 */

int *__thiscall Microsoft::WRL::ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow>::operator=(
        int *this,
        int a2)
{
  int v4; // [esp+8h] [ebp-4h] BYREF

  if ( *this != a2 )
  {
    v4 = a2;
    Microsoft::WRL::ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow>::InternalAddRef(&v4);
    v4 = *this;
    *this = a2;
    Microsoft::WRL::ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow>::InternalRelease(&v4);
  }
  return this;
}
