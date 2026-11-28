/*
 * XREFs of ??$MakeAndInitialize@VHotkeyHandler@@V1@AAPAUIPriviledgedPositioner@@AAPAUISnapAssistController@@AAPAUIImmersiveMonitorManager@@AAPAUIApplicationViewCollection@@AAPAUIImmersiveSettingsCache@@AAPAUITabletModeController@@AAPAUIInputTracker@@@Details@WRL@Microsoft@@YGJPAPAVHotkeyHandler@@AAPAUIPriviledgedPositioner@@AAPAUISnapAssistController@@AAPAUIImmersiveMonitorManager@@AAPAUIApplicationViewCollection@@AAPAUIImmersiveSettingsCache@@AAPAUITabletModeController@@AAPAUIInputTracker@@@Z @ 0x100F46C6
 * Callers:
 *     ?SnapHotkeyHandler_CreateInstance@@YGJPAUIPriviledgedPositioner@@PAUISnapAssistController@@PAUIImmersiveMonitorManager@@PAUIApplicationViewCollection@@PAUIImmersiveSettingsCache@@PAUITabletModeController@@PAUIInputTracker@@ABU_GUID@@PAPAX@Z @ 0x100F43F2 (-SnapHotkeyHandler_CreateInstance@@YGJPAUIPriviledgedPositioner@@PAUISnapAssistController@@PAUII.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@VHotkeyHandler@@@WRL@Microsoft@@IAEKXZ @ 0x100E4B5E (-InternalRelease@-$ComPtr@VHotkeyHandler@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??0HotkeyHandler@@QAE@XZ @ 0x100F45F0 (--0HotkeyHandler@@QAE@XZ.c)
 *     ?RuntimeClassInitialize@HotkeyHandler@@QAEJPAUIPriviledgedPositioner@@PAUISnapAssistController@@PAUIImmersiveMonitorManager@@PAUIApplicationViewCollection@@PAUIImmersiveSettingsCache@@PAUITabletModeController@@PAUIInputTracker@@@Z @ 0x100F6B72 (-RuntimeClassInitialize@HotkeyHandler@@QAEJPAUIPriviledgedPositioner@@PAUISnapAssistController@@.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<HotkeyHandler,HotkeyHandler,IPriviledgedPositioner * &,ISnapAssistController * &,IImmersiveMonitorManager * &,IApplicationViewCollection * &,IImmersiveSettingsCache * &,ITabletModeController * &,IInputTracker * &>(
        HotkeyHandler **a1,
        struct IPriviledgedPositioner **a2,
        struct ISnapAssistController **a3,
        struct IImmersiveMonitorManager **a4,
        struct IApplicationViewCollection **a5,
        struct IImmersiveSettingsCache **a6,
        struct ITabletModeController **a7,
        struct IInputTracker **a8)
{
  HotkeyHandler *v10; // eax
  HotkeyHandler *v11; // edi
  int v12; // esi
  HotkeyHandler *v14; // [esp+Ch] [ebp-4h] BYREF

  *a1 = 0;
  v10 = (HotkeyHandler *)operator new(0xF4u, (const struct std::nothrow_t *)std::nothrow);
  if ( !v10 )
    return -2147024882;
  v11 = HotkeyHandler::HotkeyHandler(v10);
  v14 = v11;
  v12 = HotkeyHandler::RuntimeClassInitialize(v11, *a2, *a3, *a4, *a5, *a6, *a7, *a8);
  if ( v12 >= 0 )
  {
    if ( v11 )
      (*(void (__thiscall **)(_DWORD, HotkeyHandler *))(*(_DWORD *)v11 + 4))(*(_DWORD *)(*(_DWORD *)v11 + 4), v11);
    *a1 = v11;
    v12 = 0;
  }
  Microsoft::WRL::ComPtr<HotkeyHandler>::InternalRelease((int *)&v14);
  return v12;
}
