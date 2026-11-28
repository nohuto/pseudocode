/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00U?$MixIn@VCFileSavePickerUIInternal@@VCFileSavePickerUIBase@@$00@23@UIWeakReferenceSource@@UIFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@U?$CloakedIid@UIHostedViewEventSink@@@23@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x103092DF
 * Callers:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@UIInspectable@@U?$MixIn@VCFileSavePickerUIInternal@@VCFileSavePickerUIBase@@$00@23@UIWeakReferenceSource@@UIFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@U?$CloakedIid@UIHostedViewEventSink@@@23@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x10309890 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@UIInspecta_ea_10309890.c)
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00UIFileSavePickerUI@Provider@Pickers@Storage@Windows@@U?$CloakedIid@UIFileSavePickerEventSink@@@23@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x103094EE (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00UIFileSavePickerUI@Prov.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00UIWeakReferenceSource@@UIFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@U?$CloakedIid@UIHostedViewEventSink@@@23@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x1030967A (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00UIWeakRefer_ea_1030967A.c)
 */

int __thiscall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::MixIn<CFileSavePickerUIInternal,CFileSavePickerUIBase,1>,IWeakReferenceSource,Windows::Storage::Pickers::Provider::IFileSavePickerUIInternal,Microsoft::WRL::CloakedIid<IHostedViewEventSink>>::CanCastTo(
        char *this,
        int a2,
        int a3,
        int a4)
{
  int v5; // ecx
  int result; // eax
  int v7; // ecx

  if ( (this != 0 ? (unsigned int)(this - 4) : 0) != 0 )
    v5 = this != 0 ? (int)(this + 20) : 24;
  else
    v5 = 0;
  result = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Storage::Pickers::Provider::IFileSavePickerUI,Microsoft::WRL::CloakedIid<IFileSavePickerEventSink>>::CanCastTo(
             a2,
             a3,
             v5);
  if ( result < 0 )
    return Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,Windows::Storage::Pickers::Provider::IFileSavePickerUIInternal,Microsoft::WRL::CloakedIid<IHostedViewEventSink>>::CanCastTo(
             this,
             a2,
             a3,
             v7);
  return result;
}
