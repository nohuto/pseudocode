/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGestureProvider@@VWrlIDuiBehaviorImpl@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x102B88E0
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGestureProvider@@VWrlIDuiBehaviorImpl@@@Details@WRL@Microsoft@@W3AGJABU_GUID@@PAPAX@Z @ 0x1015D3A0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGestureP.c)
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGestureProvider@@VWrlIDuiBehaviorImpl@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGestureProvider@@VWrlIDuiBehaviorImpl@@@123@ABU_GUID@@PAPAX@Z @ 0x102B85B2 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGestureProvide.c)
 */

int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGestureProvider,WrlIDuiBehaviorImpl>::QueryInterface(
        int a1,
        int a2,
        _DWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGestureProvider,WrlIDuiBehaviorImpl>>(
           a1,
           a2,
           a3);
}
