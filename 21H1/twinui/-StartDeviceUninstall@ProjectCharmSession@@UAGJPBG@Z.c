/*
 * XREFs of ?StartDeviceUninstall@ProjectCharmSession@@UAGJPBG@Z @ 0x103745E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100ACE5B (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?GetDeviceContainerIDFromInterfaceID@@YGJPBGPAPAG@Z @ 0x1036FB5D (-GetDeviceContainerIDFromInterfaceID@@YGJPBGPAPAG@Z.c)
 *     ??$MakeAndInitialize@VDeviceUninstaller@@UIDeviceUninstaller@@PBGPAVProjectCharmSession@@@Details@WRL@Microsoft@@YGJPAPAUIDeviceUninstaller@@$$QAPBG$$QAPAVProjectCharmSession@@@Z @ 0x103731A2 (--$MakeAndInitialize@VDeviceUninstaller@@UIDeviceUninstaller@@PBGPAVProjectCharmSession@@@Detail.c)
 */

int __stdcall ProjectCharmSession::StartDeviceUninstall(ProjectCharmSession *this, const unsigned __int16 *a2)
{
  int DeviceContainerIDFromInterfaceID; // esi
  const unsigned __int16 *v4; // [esp+4h] [ebp-14h] BYREF
  int v5; // [esp+8h] [ebp-10h]
  int v6; // [esp+Ch] [ebp-Ch]
  const unsigned __int16 *v7; // [esp+10h] [ebp-8h] BYREF
  ProjectCharmSession *v8; // [esp+14h] [ebp-4h] BYREF

  v4 = 0;
  v5 = 0;
  v6 = 0;
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)&v4);
  v5 = -1;
  v6 = -1;
  DeviceContainerIDFromInterfaceID = GetDeviceContainerIDFromInterfaceID((int)a2, (LPOLESTR *)&v4);
  if ( DeviceContainerIDFromInterfaceID >= 0 )
  {
    v8 = this;
    v7 = v4;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 28);
    DeviceContainerIDFromInterfaceID = Microsoft::WRL::Details::MakeAndInitialize<DeviceUninstaller,IDeviceUninstaller,unsigned short const *,ProjectCharmSession *>(
                                         (_DWORD *)this + 28,
                                         &v7,
                                         (int)&v8);
    if ( DeviceContainerIDFromInterfaceID >= 0 )
      DeviceContainerIDFromInterfaceID = (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 28) + 16))(
                                           *(_DWORD *)(**((_DWORD **)this + 28) + 16),
                                           *((_DWORD *)this + 28));
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)&v4);
  return DeviceContainerIDFromInterfaceID;
}
