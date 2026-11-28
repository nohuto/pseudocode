/*
 * XREFs of ?Register@?$EventListener@UIApplicationViewVisibilityDebouncedNotificationService@@UIApplicationViewChangeListener@@VApplicationViewCollectionRegistration@@@EventRegistrationHelpers@@QAEJPAUIApplicationViewVisibilityDebouncedNotificationService@@@Z @ 0x1038DF87
 * Callers:
 *     ?RuntimeClassInitialize@ApplicationViewFilteredCollection@@QAEJPAUIApplicationViewCollection@@PAUIApplicationViewVisibilityDebouncedNotificationService@@PAUIObjectCollection@@@Z @ 0x1038E114 (-RuntimeClassInitialize@ApplicationViewFilteredCollection@@QAEJPAUIApplicationViewCollection@@PA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x100A8C90 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$MakeAndInitialize@VApplicationViewCollectionRegistration@@V1@AAPAUIApplicationViewChangeListener@@@Details@WRL@Microsoft@@YGJPAPAVApplicationViewCollectionRegistration@@AAPAUIApplicationViewChangeListener@@@Z @ 0x1038D625 (--$MakeAndInitialize@VApplicationViewCollectionRegistration@@V1@AAPAUIApplicationViewChangeListe.c)
 *     ?Unregister@?$EventListener@UIApplicationViewVisibilityDebouncedNotificationService@@UIApplicationViewChangeListener@@VApplicationViewCollectionRegistration@@@EventRegistrationHelpers@@QAEXXZ @ 0x1038E244 (-Unregister@-$EventListener@UIApplicationViewVisibilityDebouncedNotificationService@@UIApplicati.c)
 */

void *__thiscall EventRegistrationHelpers::EventListener<IApplicationViewVisibilityDebouncedNotificationService,IApplicationViewChangeListener,ApplicationViewCollectionRegistration>::Register(
        int *this,
        int a2)
{
  void *v3; // eax
  void *v4; // esi
  void *v5; // eax
  unsigned int v7; // [esp+0h] [ebp-14h]
  const char *v8; // [esp+4h] [ebp-10h]
  int v9; // [esp+8h] [ebp-Ch]
  int v10; // [esp+10h] [ebp-4h] BYREF
  int retaddr; // [esp+18h] [ebp+4h]

  EventRegistrationHelpers::EventListener<IApplicationViewVisibilityDebouncedNotificationService,IApplicationViewChangeListener,ApplicationViewCollectionRegistration>::Unregister(this);
  v10 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
  v3 = (void *)Microsoft::WRL::Details::MakeAndInitialize<ApplicationViewCollectionRegistration,ApplicationViewCollectionRegistration,IApplicationViewChangeListener * &>(
                 &v10,
                 this);
  v4 = v3;
  if ( (int)v3 >= 0 )
  {
    v5 = (void *)(*(int (__thiscall **)(int, int))(*(_DWORD *)v10 + 20))(v10, a2);
    v4 = v5;
    if ( (int)v5 >= 0 )
    {
      Microsoft::WRL::ComPtr<IApplicationView>::operator=(this + 1, &v10);
      v4 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        61,
        retaddr,
        (wil::details::in1diag3 *)"Shell\\inc\\EventRegistrationHelpers.h",
        v5,
        v7,
        v8,
        v9);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      60,
      retaddr,
      (wil::details::in1diag3 *)"Shell\\inc\\EventRegistrationHelpers.h",
      v3,
      v7,
      v8,
      v9);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
  return v4;
}
