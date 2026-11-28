/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITouchpadGestureInputProvider@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100EB120
 * Callers:
 *     ?TouchpadGestureInputProvider_CreateInstance@@YGJPAUITouchpadGestureHandler@@ABU_GUID@@PAPAX@Z @ 0x100EB00F (-TouchpadGestureInputProvider_CreateInstance@@YGJPAUITouchpadGestureHandler@@ABU_GUID@@PAPAX@Z.c)
 *     ??$MakeAndInitialize@VTouchpadGestureInputProvider@@UITouchpadGestureInputProvider@@AAPAUITouchpadGestureHandler@@@Details@WRL@Microsoft@@YGJPAPAUITouchpadGestureInputProvider@@AAPAUITouchpadGestureHandler@@@Z @ 0x100EB080 (--$MakeAndInitialize@VTouchpadGestureInputProvider@@UITouchpadGestureInputProvider@@AAPAUITouchp.c)
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITouchpadGestureInputProvider@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITouchpadGestureInputProvider@@@123@ABU_GUID@@PAPAX@Z @ 0x100EB137 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITouchpadGestur.c)
 */

int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITouchpadGestureInputProvider>::QueryInterface(
        int a1,
        int a2,
        int a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITouchpadGestureInputProvider>>(
           a1,
           a2,
           a3);
}
