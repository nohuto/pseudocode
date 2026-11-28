/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@UITargetFileRequest@Provider@Pickers@Storage@Windows@@UIWeakReferenceSource@@V?$CDeferrableRequest@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x1031C2CF
 * Callers:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UITargetFileRequest@Provider@Pickers@Storage@Windows@@V?$CDeferrableRequest@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UITargetFileRequest@Provider@Pickers@Storage@Windows@@V?$CDeferrableRequest@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@@123@ABU_GUID@@PAPAX@Z @ 0x1031A730 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UITargetFileReque.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100C3D50 (-InlineIsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00UIWeakReferenceSource@@V?$CDeferrableRequest@UIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x103181D0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00UIWeakRefer_ea_103181D0.c)
 */

int __thiscall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Windows::Storage::Pickers::Provider::ITargetFileRequest,IWeakReferenceSource,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>>::CanCastTo(
        char *this,
        _DWORD *a2,
        char **a3,
        int a4)
{
  _DWORD *v5; // ecx

  if ( !InlineIsEqualGUID(a2, &_GUID_42bd3355_7f88_478b_8e81_690b20340678) )
    return Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,CDeferrableRequest<Windows::Storage::Pickers::Provider::IPickerClosingDeferral>>::CanCastTo(
             this + 4,
             v5,
             a3,
             (int)v5);
  *a3 = this;
  return 0;
}
