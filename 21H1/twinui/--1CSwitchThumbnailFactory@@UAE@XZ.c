/*
 * XREFs of ??1CSwitchThumbnailFactory@@UAE@XZ @ 0x100D6192
 * Callers:
 *     ??_GCSwitchThumbnailFactory@@UAEPAXI@Z @ 0x100D6170 (--_GCSwitchThumbnailFactory@@UAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?OnFactoryDestroyed@CSwitchThumbnailDeviceManager@@UAGXXZ @ 0x100D6210 (-OnFactoryDestroyed@CSwitchThumbnailDeviceManager@@UAGXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompThumbnailParent@@@WRL@Microsoft@@IAEKXZ @ 0x100D8525 (-InternalRelease@-$ComPtr@UIDCompThumbnailParent@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void __thiscall CSwitchThumbnailFactory::~CSwitchThumbnailFactory(CSwitchThumbnailFactory *this)
{
  CSwitchThumbnailDeviceManager *v2; // ecx
  void (__stdcall *v3)(CSwitchThumbnailDeviceManager *__hidden); // edi

  v2 = (CSwitchThumbnailDeviceManager *)*((_DWORD *)this + 5);
  *(_DWORD *)this = &CSwitchThumbnailFactory::`vftable';
  if ( v2 )
  {
    v3 = *(void (__stdcall **)(CSwitchThumbnailDeviceManager *__hidden))(*(_DWORD *)v2 + 60);
    if ( v3 == CSwitchThumbnailDeviceManager::OnFactoryDestroyed )
      CSwitchThumbnailDeviceManager::OnFactoryDestroyed(v2);
    else
      ((void (__thiscall *)(_DWORD, CSwitchThumbnailDeviceManager *))v3)(*(_DWORD *)(*(_DWORD *)v2 + 60), v2);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 5);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 4);
  Microsoft::WRL::ComPtr<IDCompThumbnailParent>::InternalRelease((char *)this + 12);
  *((_DWORD *)this + 2) = -1073741823;
}
