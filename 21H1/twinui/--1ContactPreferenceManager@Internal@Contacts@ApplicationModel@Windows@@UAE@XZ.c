/*
 * XREFs of ??1ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UAE@XZ @ 0x103FE206
 * Callers:
 *     ??_GContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UAEPAXI@Z @ 0x103FE250 (--_GContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A7B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 */

void __thiscall Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager::~ContactPreferenceManager(
        Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager *this)
{
  HKEY v2; // eax
  HKEY v3; // eax

  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 6);
  v2 = (HKEY)*((_DWORD *)this + 5);
  *((_DWORD *)this + 5) = 0;
  if ( v2 )
    RegCloseKey(v2);
  v3 = (HKEY)*((_DWORD *)this + 4);
  *((_DWORD *)this + 4) = 0;
  if ( v3 )
    RegCloseKey(v3);
  if ( *((int *)this + 3) < 0 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release(2 * *((_DWORD *)this + 3));
}
