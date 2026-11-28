/*
 * XREFs of ??0HotkeyHandler@@QAE@XZ @ 0x100F45F0
 * Callers:
 *     ??$MakeAndInitialize@VHotkeyHandler@@V1@AAPAUIPriviledgedPositioner@@AAPAUISnapAssistController@@AAPAUIImmersiveMonitorManager@@AAPAUIApplicationViewCollection@@AAPAUIImmersiveSettingsCache@@AAPAUITabletModeController@@AAPAUIInputTracker@@@Details@WRL@Microsoft@@YGJPAPAVHotkeyHandler@@AAPAUIPriviledgedPositioner@@AAPAUISnapAssistController@@AAPAUIImmersiveMonitorManager@@AAPAUIApplicationViewCollection@@AAPAUIImmersiveSettingsCache@@AAPAUITabletModeController@@AAPAUIInputTracker@@@Z @ 0x100F46C6 (--$MakeAndInitialize@VHotkeyHandler@@V1@AAPAUIPriviledgedPositioner@@AAPAUISnapAssistController@.c)
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnapHotkeyHandler@@@Details@WRL@Microsoft@@IAE@XZ @ 0x100AE768 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnapHotkeyHandler@@@D.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x100F4663 (--0-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 */

HotkeyHandler *__thiscall HotkeyHandler::HotkeyHandler(HotkeyHandler *this)
{
  int v2; // ecx
  HotkeyHandler *result; // eax

  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnapHotkeyHandler>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnapHotkeyHandler>(this);
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_DWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISnapHotkeyHandler>::`vftable';
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  *(_DWORD *)this = &HotkeyHandler::`vftable';
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_BYTE *)this + 48) = 0;
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (HotkeyHandler *)((char *)this + 52),
    (int)"WindowArrangementHotkeyMode",
    v2);
  *((_DWORD *)this + 13) = &CSnapComponentTelemetry::WindowArrangementHotkeyMode::`vftable';
  result = this;
  *((_BYTE *)this + 240) = 0;
  return result;
}
