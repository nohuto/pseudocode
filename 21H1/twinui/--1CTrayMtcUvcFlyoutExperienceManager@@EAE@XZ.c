/*
 * XREFs of ??1CTrayMtcUvcFlyoutExperienceManager@@EAE@XZ @ 0x10247E18
 * Callers:
 *     ??_ECTrayMtcUvcFlyoutExperienceManager@@EAEPAXI@Z @ 0x10247E70 (--_ECTrayMtcUvcFlyoutExperienceManager@@EAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A7B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 */

void __thiscall CTrayMtcUvcFlyoutExperienceManager::~CTrayMtcUvcFlyoutExperienceManager(
        CTrayMtcUvcFlyoutExperienceManager *this)
{
  int v2; // eax

  v2 = *((_DWORD *)this + 6);
  *(_DWORD *)this = &CTrayMtcUvcFlyoutExperienceManager::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::ITrayMtcUvcFlyoutExperienceManager,Windows::Foundation::IClosable>'};
  *((_DWORD *)this + 1) = &CTrayMtcUvcFlyoutExperienceManager::`vftable'{for `IWeakReferenceSource'};
  *((_DWORD *)this + 2) = &CTrayMtcUvcFlyoutExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Foundation::IClosable>'};
  *((_DWORD *)this + 5) = &CTrayMtcUvcFlyoutExperienceManager::`vftable'{for `SingleViewShellExperienceEventHandler'};
  if ( v2 )
    *(_DWORD *)(v2 + 276) = 0;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)this + 7);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 6);
  if ( *((int *)this + 4) < 0 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release(2 * *((_DWORD *)this + 4));
}
