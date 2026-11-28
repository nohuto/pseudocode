/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@UIInspectable@@U?$MixIn@VCFileSavePickerUI@@VCFileSavePickerUIBase@@$00@23@UIWeakReferenceSource@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x1030985C
 * Callers:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$MixIn@VCFileSavePickerUI@@VCFileSavePickerUIBase@@$00@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$MixIn@VCFileSavePickerUI@@VCFileSavePickerUIBase@@$00@23@@123@ABU_GUID@@PAPAX@Z @ 0x103064AF (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$MixIn@VCFileSa.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100C3D50 (-InlineIsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00U?$MixIn@VCFileSavePickerUI@@VCFileSavePickerUIBase@@$00@23@UIWeakReferenceSource@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x103092A0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00U-$MixIn@VCFileSavePick.c)
 */

int __thiscall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,IInspectable,Microsoft::WRL::MixIn<CFileSavePickerUI,CFileSavePickerUIBase,1>,IWeakReferenceSource>::CanCastTo(
        char *this,
        _DWORD *a2,
        char **a3,
        int a4)
{
  int v5; // ecx

  if ( !InlineIsEqualGUID(a2, &_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
    return Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::MixIn<CFileSavePickerUI,CFileSavePickerUIBase,1>,IWeakReferenceSource>::CanCastTo(
             this + 4,
             v5,
             a3,
             v5);
  *a3 = this;
  return 0;
}
