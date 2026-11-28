/*
 * XREFs of ??0FacadeWindow@@QAE@XZ @ 0x103BB414
 * Callers:
 *     ??$MakeAndInitialize@VFacadeWindow@@V1@AAPAUIImmersiveLauncher@@AAPAUIImmersiveMonitorNotificationService@@AAPAUISwitchThumbnailDeviceManager@@@Details@WRL@Microsoft@@YGJPAPAVFacadeWindow@@AAPAUIImmersiveLauncher@@AAPAUIImmersiveMonitorNotificationService@@AAPAUISwitchThumbnailDeviceManager@@@Z @ 0x103BB371 (--$MakeAndInitialize@VFacadeWindow@@V1@AAPAUIImmersiveLauncher@@AAPAUIImmersiveMonitorNotificati.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIFacadeWindow@@UIImmersiveMonitorNotification@@@WRL@Microsoft@@QAE@XZ @ 0x103BB3DD (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIFacadeWindow@@UIImmersiveMonitorNoti.c)
 */

FacadeWindow *__thiscall FacadeWindow::FacadeWindow(FacadeWindow *this)
{
  FacadeWindow *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IFacadeWindow,IImmersiveMonitorNotification>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IFacadeWindow,IImmersiveMonitorNotification>(this);
  *(_DWORD *)this = &FacadeWindow::`vftable'{for `IFacadeWindow'};
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 16) = 0;
  result = this;
  *((_DWORD *)this + 1) = &FacadeWindow::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveMonitorNotification>'};
  *((_DWORD *)this + 4) = &FacadeWindow::`vftable';
  return result;
}
