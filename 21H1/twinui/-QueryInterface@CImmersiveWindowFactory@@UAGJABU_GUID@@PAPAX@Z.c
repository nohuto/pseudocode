/*
 * XREFs of ?QueryInterface@CImmersiveWindowFactory@@UAGJABU_GUID@@PAPAX@Z @ 0x103D8670
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveWindowFactoryBase@@@Details@WRL@Microsoft@@W3AGJABU_GUID@@PAPAX@Z @ 0x10162B20 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A_ea_10162B20.c)
 *     ?QueryInterface@CImmersiveWindowFactory@@WBI@AGJABU_GUID@@PAPAX@Z @ 0x10162B30 (-QueryInterface@CImmersiveWindowFactory@@WBI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveWindowFactoryBase@@@Details@WRL@Microsoft@@WCE@AGJABU_GUID@@PAPAX@Z @ 0x10162B40 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A_ea_10162B40.c)
 *     ?QueryInterface@CImmersiveWindowFactory@@WCI@AGJABU_GUID@@PAPAX@Z @ 0x10162B50 (-QueryInterface@CImmersiveWindowFactory@@WCI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CImmersiveWindowFactory@@WGM@AGJABU_GUID@@PAPAX@Z @ 0x10162B60 (-QueryInterface@CImmersiveWindowFactory@@WGM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveWindowFactoryBase@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveWindowFactoryBase@@@123@ABU_GUID@@PAPAX@Z @ 0x103D800A (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveWindow.c)
 */

int __stdcall CImmersiveWindowFactory::QueryInterface(CImmersiveWindowFactory *this, const struct _GUID *a2, void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveWindowFactoryBase>>(
           (int)this,
           (int)a2,
           a3);
}
