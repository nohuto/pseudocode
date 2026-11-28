/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U?$IMapView@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@Windows@@UIWeakReferenceSource@@U?$IIterable@PAU?$IKeyValuePair@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@Windows@@@567@VFtmBase@23@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x102AB74C
 * Callers:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IMapView@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PAU?$IKeyValuePair@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@Windows@@@567@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IMapView@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PAU?$IKeyValuePair@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@Windows@@@567@VFtmBase@23@@123@ABU_GUID@@PAPAX@Z @ 0x102A9F36 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$IMapView@PAUHS.c)
 * Callees:
 *     _InlineIsEqualGUID@8 @ 0x100BFB9E (_InlineIsEqualGUID@8.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00UIWeakReferenceSource@@U?$IIterable@PAU?$IKeyValuePair@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@Windows@@@Collections@Foundation@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x102AB648 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00UIWeakRefer_ea_102AB648.c)
 */

int __thiscall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Windows::Foundation::Collections::IMapView<HSTRING__ *,IInspectable *>,IWeakReferenceSource,Windows::Foundation::Collections::IIterable<Windows::Foundation::Collections::IKeyValuePair<HSTRING__ *,IInspectable *> *>,Microsoft::WRL::FtmBase>::CanCastTo(
        int this,
        int a2,
        void **a3,
        int a4)
{
  int v5; // ecx
  const GUID *v7; // [esp+0h] [ebp-4h]
  const GUID *savedregs; // [esp+4h] [ebp+0h]

  if ( !InlineIsEqualGUID(v7, savedregs) )
    return Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,Windows::Foundation::Collections::IIterable<Windows::Foundation::Collections::IKeyValuePair<HSTRING__ *,IInspectable *> *>,Microsoft::WRL::FtmBase>::CanCastTo(
             (void *)(this + 4),
             v5,
             a3,
             v5);
  *a3 = (void *)this;
  return 0;
}
