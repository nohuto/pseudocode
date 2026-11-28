/*
 * XREFs of ?RuntimeClassInitialize@FacadeWindow@@QAEJPAUIImmersiveLauncher@@PAUIImmersiveMonitorNotificationService@@PAUISwitchThumbnailDeviceManager@@@Z @ 0x103BBCB1
 * Callers:
 *     ??$MakeAndInitialize@VFacadeWindow@@V1@AAPAUIImmersiveLauncher@@AAPAUIImmersiveMonitorNotificationService@@AAPAUISwitchThumbnailDeviceManager@@@Details@WRL@Microsoft@@YGJPAPAVFacadeWindow@@AAPAUIImmersiveLauncher@@AAPAUIImmersiveMonitorNotificationService@@AAPAUISwitchThumbnailDeviceManager@@@Z @ 0x103BB371 (--$MakeAndInitialize@VFacadeWindow@@V1@AAPAUIImmersiveLauncher@@AAPAUIImmersiveMonitorNotificati.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??4?$ComPtr@UID2D1DeviceContext@@@WRL@Microsoft@@QAEAAV012@PAUID2D1DeviceContext@@@Z @ 0x100D5E16 (--4-$ComPtr@UID2D1DeviceContext@@@WRL@Microsoft@@QAEAAV012@PAUID2D1DeviceContext@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??4?$ComPtr@U?$IObservableVector@PAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@QAEAAV012@PAU?$IObservableVector@PAUIInspectable@@@Collections@Foundation@Windows@@@Z @ 0x10142EDD (--4-$ComPtr@U-$IObservableVector@PAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsof.c)
 *     ?InitializeWindowClass@FacadeWindow@@AAEJXZ @ 0x103BBA36 (-InitializeWindowClass@FacadeWindow@@AAEJXZ.c)
 */

void *__thiscall FacadeWindow::RuntimeClassInitialize(
        FacadeWindow *this,
        struct IImmersiveLauncher *a2,
        struct IImmersiveMonitorNotificationService *a3,
        struct ISwitchThumbnailDeviceManager *a4)
{
  FacadeWindow *v5; // ecx
  void *v6; // eax
  void *v7; // esi
  unsigned int v9; // [esp+0h] [ebp-Ch]
  const char *v10; // [esp+4h] [ebp-8h]
  struct IImmersiveMonitorNotificationService *v11; // [esp+8h] [ebp-4h] BYREF
  int retaddr; // [esp+10h] [ebp+4h]

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IObservableVector<IInspectable *>>::operator=(
    (int *)this + 8,
    (int)a2);
  if ( *((struct IImmersiveMonitorNotificationService **)this + 11) != a3 )
  {
    v11 = a3;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v11);
    v11 = (struct IImmersiveMonitorNotificationService *)*((_DWORD *)this + 11);
    *((_DWORD *)this + 11) = a3;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v11);
  }
  Microsoft::WRL::ComPtr<ID2D1DeviceContext>::operator=((int *)this + 10, (int)a4);
  v6 = (void *)FacadeWindow::InitializeWindowClass(v5);
  v7 = v6;
  if ( (int)v6 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    86,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\transitioncoordinator\\lib\\facadewindow.cpp",
    v6,
    v9,
    v10,
    (int)v11);
  return v7;
}
