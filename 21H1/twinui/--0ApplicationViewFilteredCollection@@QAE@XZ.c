/*
 * XREFs of ??0ApplicationViewFilteredCollection@@QAE@XZ @ 0x1038D870
 * Callers:
 *     ??$MakeAndInitialize@VApplicationViewFilteredCollection@@V1@AAPAUIApplicationViewCollection@@AAPAUIApplicationViewVisibilityDebouncedNotificationService@@AAPAUIObjectCollection@@@Details@WRL@Microsoft@@YGJPAPAVApplicationViewFilteredCollection@@AAPAUIApplicationViewCollection@@AAPAUIApplicationViewVisibilityDebouncedNotificationService@@AAPAUIObjectCollection@@@Z @ 0x1038D684 (--$MakeAndInitialize@VApplicationViewFilteredCollection@@V1@AAPAUIApplicationViewCollection@@AAP.c)
 * Callees:
 *     ??0CGITRegistrationList@@QAE@XZ @ 0x100FC76C (--0CGITRegistrationList@@QAE@XZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VApplicationViewCollectionBase@@UIApplicationViewChangeListener@@UIApplicationViewVisibilityDebouncedNotificationService@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x1038D7EF (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VApplicationViewCollectionBase@@UIAppl.c)
 */

ApplicationViewFilteredCollection *__thiscall ApplicationViewFilteredCollection::ApplicationViewFilteredCollection(
        ApplicationViewFilteredCollection *this)
{
  ApplicationViewFilteredCollection *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ApplicationViewCollectionBase,IApplicationViewChangeListener,IApplicationViewVisibilityDebouncedNotificationService,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ApplicationViewCollectionBase,IApplicationViewChangeListener,IApplicationViewVisibilityDebouncedNotificationService,Microsoft::WRL::FtmBase>(this);
  *(_DWORD *)this = &ApplicationViewFilteredCollection::`vftable'{for `Microsoft::WRL::Details::Selector<ApplicationViewCollectionBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<ApplicationViewCollectionBase>,IApplicationViewChangeListener,IApplicationViewVisibilityDebouncedNotificationService,Microsoft::WRL::FtmBase>>'};
  *((_DWORD *)this + 2) = &ApplicationViewFilteredCollection::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IApplicationViewChangeListener,IApplicationViewVisibilityDebouncedNotificationService,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<ApplicationViewCollectionBase>,IApplicationViewChangeListener,IApplicationViewVisibilityDebouncedNotificationService,Microsoft::WRL::FtmBase>>'};
  *((_DWORD *)this + 3) = &ApplicationViewFilteredCollection::`vftable'{for `IApplicationViewVisibilityDebouncedNotificationService'};
  *((_DWORD *)this + 4) = &ApplicationViewFilteredCollection::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 15) = (char *)this + 8;
  CGITRegistrationList::CGITRegistrationList((ApplicationViewFilteredCollection *)((char *)this + 68));
  *((_DWORD *)this + 23) = SHTaskPoolGetUniqueContext();
  result = this;
  *((_DWORD *)this + 24) = 0;
  return result;
}
