/*
 * XREFs of ??$MakeAndInitialize@VApplicationViewCollectionRegistration@@V1@AAPAUIApplicationViewChangeListener@@@Details@WRL@Microsoft@@YGJPAPAVApplicationViewCollectionRegistration@@AAPAUIApplicationViewChangeListener@@@Z @ 0x1038D625
 * Callers:
 *     ?Register@?$EventListener@UIApplicationViewVisibilityDebouncedNotificationService@@UIApplicationViewChangeListener@@VApplicationViewCollectionRegistration@@@EventRegistrationHelpers@@QAEJPAUIApplicationViewVisibilityDebouncedNotificationService@@@Z @ 0x1038DF87 (-Register@-$EventListener@UIApplicationViewVisibilityDebouncedNotificationService@@UIApplication.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0?$EventRegistration@UIApplicationViewVisibilityDebouncedNotificationService@@UIApplicationViewChangeListener@@@EventRegistrationHelpers@@QAE@XZ @ 0x1038D7AE (--0-$EventRegistration@UIApplicationViewVisibilityDebouncedNotificationService@@UIApplicationVie.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<ApplicationViewCollectionRegistration,ApplicationViewCollectionRegistration,IApplicationViewChangeListener * &>(
        _DWORD *a1,
        _DWORD *a2)
{
  int v3; // edi
  _DWORD *v4; // eax
  _DWORD *v5; // esi
  _DWORD *v8; // [esp+10h] [ebp-4h] BYREF

  v3 = 0;
  *a1 = 0;
  v4 = operator new(0x18u);
  v5 = v4;
  if ( !v4 )
    return -2147024882;
  EventRegistrationHelpers::EventRegistration<IApplicationViewVisibilityDebouncedNotificationService,IApplicationViewChangeListener>::EventRegistration<IApplicationViewVisibilityDebouncedNotificationService,IApplicationViewChangeListener>(v4);
  *v5 = &ApplicationViewCollectionRegistration::`vftable';
  v8 = v5;
  v5[3] = *a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v8);
  *a1 = v5;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v8);
  return v3;
}
