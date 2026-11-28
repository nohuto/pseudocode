/*
 * XREFs of ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QAE@ABV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@ABU_GUID@@PAUIDCompBatchAnimationCallback@@@Z @ 0x100E2E48
 * Callers:
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QAE@PAV1@@Z @ 0x100E2DE4 (--0CAutoBatcher@CDCompAbstractThumbnail@@QAE@PAV1@@Z.c)
 *     ?RecreateDesktopThumbnail@FacadeWindow@@AAEJXZ @ 0x103BBAA7 (-RecreateDesktopThumbnail@FacadeWindow@@AAEJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?BeginUpdates@CSwitchThumbnailDeviceManager@@UAGXABU_GUID@@@Z @ 0x100E1200 (-BeginUpdates@CSwitchThumbnailDeviceManager@@UAGXABU_GUID@@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int *__thiscall DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(int *this, int *a2, int a3, int a4)
{
  CSwitchThumbnailDeviceManager *v5; // ecx
  void (__stdcall *v6)(CSwitchThumbnailDeviceManager *, const struct _GUID *); // esi
  int v7; // ecx

  *this = *a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(this);
  this[1] = 0;
  v5 = (CSwitchThumbnailDeviceManager *)*this;
  if ( *this )
  {
    v6 = *(void (__stdcall **)(CSwitchThumbnailDeviceManager *, const struct _GUID *))(*(_DWORD *)v5 + 12);
    if ( v6 == CSwitchThumbnailDeviceManager::BeginUpdates )
      CSwitchThumbnailDeviceManager::BeginUpdates(v5, &GUID_NULL);
    else
      ((void (__thiscall *)(_DWORD, CSwitchThumbnailDeviceManager *, GUID *))v6)(
        *(_DWORD *)(*(_DWORD *)v5 + 12),
        v5,
        &GUID_NULL);
  }
  v7 = this[1];
  if ( v7 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v7 + 12))(*(_DWORD *)(*(_DWORD *)v7 + 12), this[1]);
  return this;
}
