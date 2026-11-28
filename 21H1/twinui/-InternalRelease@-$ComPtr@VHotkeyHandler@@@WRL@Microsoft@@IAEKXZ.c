/*
 * XREFs of ?InternalRelease@?$ComPtr@VHotkeyHandler@@@WRL@Microsoft@@IAEKXZ @ 0x100E4B5E
 * Callers:
 *     ?_EnsureDevice@CSwitchThumbnailDeviceManager@@AAEJXZ @ 0x100E86BB (-_EnsureDevice@CSwitchThumbnailDeviceManager@@AAEJXZ.c)
 *     ?SnapHotkeyHandler_CreateInstance@@YGJPAUIPriviledgedPositioner@@PAUISnapAssistController@@PAUIImmersiveMonitorManager@@PAUIApplicationViewCollection@@PAUIImmersiveSettingsCache@@PAUITabletModeController@@PAUIInputTracker@@ABU_GUID@@PAPAX@Z @ 0x100F43F2 (-SnapHotkeyHandler_CreateInstance@@YGJPAUIPriviledgedPositioner@@PAUISnapAssistController@@PAUII.c)
 *     ??$MakeAndInitialize@VHotkeyHandler@@V1@AAPAUIPriviledgedPositioner@@AAPAUISnapAssistController@@AAPAUIImmersiveMonitorManager@@AAPAUIApplicationViewCollection@@AAPAUIImmersiveSettingsCache@@AAPAUITabletModeController@@AAPAUIInputTracker@@@Details@WRL@Microsoft@@YGJPAPAVHotkeyHandler@@AAPAUIPriviledgedPositioner@@AAPAUISnapAssistController@@AAPAUIImmersiveMonitorManager@@AAPAUIApplicationViewCollection@@AAPAUIImmersiveSettingsCache@@AAPAUITabletModeController@@AAPAUIInputTracker@@@Z @ 0x100F46C6 (--$MakeAndInitialize@VHotkeyHandler@@V1@AAPAUIPriviledgedPositioner@@AAPAUISnapAssistController@.c)
 *     ??1?$ComPtr@UIUIAnimationTimerEventHandler@@@WRL@Microsoft@@QAE@XZ @ 0x1022B026 (--1-$ComPtr@UIUIAnimationTimerEventHandler@@@WRL@Microsoft@@QAE@XZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindowPositionCache@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100E4B90 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindowPosi.c)
 */

int __thiscall Microsoft::WRL::ComPtr<HotkeyHandler>::InternalRelease(int *this)
{
  int v1; // edx
  int result; // eax
  int (__stdcall *v3)(_DWORD); // esi

  v1 = *this;
  result = 0;
  if ( *this )
  {
    *this = 0;
    v3 = *(int (__stdcall **)(_DWORD))(*(_DWORD *)v1 + 8);
    if ( v3 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBadgeWindowPositionCache>::Release )
      return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBadgeWindowPositionCache>::Release(v1);
    else
      return ((int (__thiscall *)(_DWORD, int))v3)(*(_DWORD *)(*(_DWORD *)v1 + 8), v1);
  }
  return result;
}
