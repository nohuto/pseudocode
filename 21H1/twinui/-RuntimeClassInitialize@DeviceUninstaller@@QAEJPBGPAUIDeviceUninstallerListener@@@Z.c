/*
 * XREFs of ?RuntimeClassInitialize@DeviceUninstaller@@QAEJPBGPAUIDeviceUninstallerListener@@@Z @ 0x10375DE9
 * Callers:
 *     ??$MakeAndInitialize@VDeviceUninstaller@@UIDeviceUninstaller@@PBGPAVProjectCharmSession@@@Details@WRL@Microsoft@@YGJPAPAUIDeviceUninstaller@@$$QAPBG$$QAPAVProjectCharmSession@@@Z @ 0x103731A2 (--$MakeAndInitialize@VDeviceUninstaller@@UIDeviceUninstaller@@PBGPAVProjectCharmSession@@@Detail.c)
 * Callees:
 *     ??4?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z @ 0x100C5FC2 (--4-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x1021DD2A (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 */

int __thiscall DeviceUninstaller::RuntimeClassInitialize(
        DeviceUninstaller *this,
        unsigned __int16 *a2,
        struct IDeviceUninstallerListener *a3)
{
  int v4; // esi

  v4 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
         (_DWORD *)this + 13,
         a2,
         (unsigned int *)0xFFFFFFFF);
  if ( v4 >= 0 )
    Microsoft::WRL::ComPtr<IExtensionListItem>::operator=((int *)this + 16, (int)a3);
  return v4;
}
