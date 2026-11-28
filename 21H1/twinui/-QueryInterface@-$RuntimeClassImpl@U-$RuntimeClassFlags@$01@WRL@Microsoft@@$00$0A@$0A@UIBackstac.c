/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBackstackApp@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x10115D90
 * Callers:
 *     ?CreateInstance@CBackstackApp@@SGJPAUIImmersiveApplication@@_NABU_GUID@@PAPAX@Z @ 0x10115D07 (-CreateInstance@CBackstackApp@@SGJPAUIImmersiveApplication@@_NABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBackstackApp@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBackstackApp@@@123@ABU_GUID@@PAPAX@Z @ 0x10115DA7 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBackstackApp@@.c)
 */

int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBackstackApp>::QueryInterface(
        int a1,
        int a2,
        int a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBackstackApp>>(
           a1,
           a2,
           a3);
}
