/*
 * XREFs of ?_ShowNotificationWorker@StoreFrontNotificationHelper@@AAEJPAUNotificationData@@@Z @ 0x103AADC6
 * Callers:
 *     ?ShowNotification@StoreFrontNotificationHelper@@QAEJW4NotificationType@@PAUHSTRING__@@1I@Z @ 0x103AA5C5 (-ShowNotification@StoreFrontNotificationHelper@@QAEJW4NotificationType@@PAUHSTRING__@@1I@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?_CreateAndShowNotification@StoreFrontNotificationHelper@@AAEJV?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@PAUNotificationData@@@Z @ 0x103AA7CE (-_CreateAndShowNotification@StoreFrontNotificationHelper@@AAEJV-$ComPtr@UIToastNotificationManag.c)
 */

int __thiscall StoreFrontNotificationHelper::_ShowNotificationWorker(
        StoreFrontNotificationHelper *this,
        struct NotificationData *a2)
{
  int v2; // esi
  int ActivationFactory; // ebx
  int v5; // [esp-8h] [ebp-3Ch]
  int v6; // [esp+10h] [ebp-24h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+14h] [ebp-20h] BYREF
  int v8; // [esp+28h] [ebp-Ch]

  v6 = 0;
  v8 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.UI.Notifications.ToastNotificationManager",
    0x32u,
    0x31u);
  v2 = v8;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v6);
  ActivationFactory = RoGetActivationFactory(v2, &_GUID_50ac103f_d235_4598_bbef_98fe4d1a3ad4, &v6);
  v5 = v6;
  if ( v6 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v6 + 4))(*(_DWORD *)(*(_DWORD *)v6 + 4), v6);
  StoreFrontNotificationHelper::_CreateAndShowNotification(v5, a2);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v6);
  return ActivationFactory;
}
