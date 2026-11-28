/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnapHotkeyHandler@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100F44E0
 * Callers:
 *     ?SnapHotkeyHandler_CreateInstance@@YGJPAUIPriviledgedPositioner@@PAUISnapAssistController@@PAUIImmersiveMonitorManager@@PAUIApplicationViewCollection@@PAUIImmersiveSettingsCache@@PAUITabletModeController@@PAUIInputTracker@@ABU_GUID@@PAPAX@Z @ 0x100F43F2 (-SnapHotkeyHandler_CreateInstance@@YGJPAUIPriviledgedPositioner@@PAUISnapAssistController@@PAUII.c)
 *     ?InputTracker_CreateInstance@@YGJABU_GUID@@PAPAX@Z @ 0x100F447A (-InputTracker_CreateInstance@@YGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnapHotkeyHandler@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnapHotkeyHandler@@@123@ABU_GUID@@PAPAX@Z @ 0x100F44F7 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnapHotkeyHand.c)
 */

int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnapHotkeyHandler>::QueryInterface(
        int a1,
        int a2,
        int a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnapHotkeyHandler>>(
           a1,
           a2,
           a3);
}
