/*
 * XREFs of ?Unregister@?$EventListener@UIApplicationViewVisibilityDebouncedNotificationService@@UIApplicationViewChangeListener@@VApplicationViewCollectionRegistration@@@EventRegistrationHelpers@@QAEXXZ @ 0x1038E244
 * Callers:
 *     ??1ApplicationViewFilteredCollection@@UAE@XZ @ 0x1038D8C8 (--1ApplicationViewFilteredCollection@@UAE@XZ.c)
 *     ?Register@?$EventListener@UIApplicationViewVisibilityDebouncedNotificationService@@UIApplicationViewChangeListener@@VApplicationViewCollectionRegistration@@@EventRegistrationHelpers@@QAEJPAUIApplicationViewVisibilityDebouncedNotificationService@@@Z @ 0x1038DF87 (-Register@-$EventListener@UIApplicationViewVisibilityDebouncedNotificationService@@UIApplication.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall EventRegistrationHelpers::EventListener<IApplicationViewVisibilityDebouncedNotificationService,IApplicationViewChangeListener,ApplicationViewCollectionRegistration>::Unregister(
        int *this)
{
  int *v1; // ebx
  int v2; // edi
  int result; // eax

  v1 = this + 1;
  v2 = this[1];
  if ( v2 )
  {
    (*(void (__thiscall **)(int))(*(_DWORD *)v2 + 24))(v2);
    return Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v1);
  }
  return result;
}
