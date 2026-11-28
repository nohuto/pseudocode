/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITouchpadGestureHandler@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100EB4F0
 * Callers:
 *     ?TouchpadGestureHandler_CreateInstance@@YGJPAUITouchpadSettingsManager@@ABU_GUID@@PAPAX@Z @ 0x100EB3E3 (-TouchpadGestureHandler_CreateInstance@@YGJPAUITouchpadSettingsManager@@ABU_GUID@@PAPAX@Z.c)
 *     ??$MakeAndInitialize@VTouchpadGestureHandler@@UITouchpadGestureHandler@@AAPAUITouchpadSettingsManager@@@Details@WRL@Microsoft@@YGJPAPAUITouchpadGestureHandler@@AAPAUITouchpadSettingsManager@@@Z @ 0x100EB449 (--$MakeAndInitialize@VTouchpadGestureHandler@@UITouchpadGestureHandler@@AAPAUITouchpadSettingsMa.c)
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITouchpadGestureHandler@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITouchpadGestureHandler@@@123@ABU_GUID@@PAPAX@Z @ 0x100EB507 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITo_ea_100EB507.c)
 */

int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITouchpadGestureHandler>::QueryInterface(
        int a1,
        int a2,
        int a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITouchpadGestureHandler>>(
           a1,
           a2,
           a3);
}
