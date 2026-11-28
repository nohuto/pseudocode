/*
 * XREFs of ??$GetActivationFactory@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YGJPAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x102FC452
 * Callers:
 *     Windows::Internal::UI::WindowsTip::CreateAndShowNotification__lambda_9fd39658b802591a427382bd4234f5b9___ @ 0x1014B4CA (Windows--Internal--UI--WindowsTip--CreateAndShowNotification__lambda_9fd39658b802591a427382bd423.c)
 *     CreateAndShowNotification__lambda_42aa89ff4082d81941ca17eaeab42549___ @ 0x1014CCB0 (CreateAndShowNotification__lambda_42aa89ff4082d81941ca17eaeab42549___.c)
 *     CreateAndShowNotification__lambda_71cd93e675cedc9cf4b4106d09fc5d8e___ @ 0x1014CE6D (CreateAndShowNotification__lambda_71cd93e675cedc9cf4b4106d09fc5d8e___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __thiscall Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics>>(
        void *this,
        int *a2)
{
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(a2);
  return RoGetActivationFactory(this, &_GUID_50ac103f_d235_4598_bbef_98fe4d1a3ad4, a2);
}
