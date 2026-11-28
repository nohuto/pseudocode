/*
 * XREFs of ??1ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@UAE@XZ @ 0x1021AF37
 * Callers:
 *     ??_EContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@UAEPAXI@Z @ 0x1021B350 (--_EContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@UAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A7B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 */

void __thiscall Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation::~ContactDisplayInformation(
        Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation *this)
{
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 9);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 8);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 7);
  WindowsDeleteString(*((HSTRING *)this + 6));
  *((_DWORD *)this + 6) = 0;
  WindowsDeleteString(*((HSTRING *)this + 5));
  *((_DWORD *)this + 5) = 0;
  WindowsDeleteString(*((HSTRING *)this + 4));
  *((_DWORD *)this + 4) = 0;
  if ( *((int *)this + 3) < 0 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release(2 * *((_DWORD *)this + 3));
}
