/*
 * XREFs of ?QueryInterface@CFileSavePickerUIInternal@@UAGJABU_GUID@@PAPAX@Z @ 0x1030E7C0
 * Callers:
 *     ?QueryInterface@CFileSavePickerUIInternal@@W3AGJABU_GUID@@PAPAX@Z @ 0x1015F100 (-QueryInterface@CFileSavePickerUIInternal@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CFileSavePickerUIInternal@@W7AGJABU_GUID@@PAPAX@Z @ 0x1015F110 (-QueryInterface@CFileSavePickerUIInternal@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CFileSavePickerUIInternal@@WM@AGJABU_GUID@@PAPAX@Z @ 0x1015F120 (-QueryInterface@CFileSavePickerUIInternal@@WM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CFileSavePickerUIInternal@@WBI@AGJABU_GUID@@PAPAX@Z @ 0x1015F370 (-QueryInterface@CFileSavePickerUIInternal@@WBI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CFileSavePickerUIInternal@@WBM@AGJABU_GUID@@PAPAX@Z @ 0x1015F380 (-QueryInterface@CFileSavePickerUIInternal@@WBM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$MixIn@VCFileSavePickerUIInternal@@VCFileSavePickerUIBase@@$00@23@UIFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@U?$CloakedIid@UIHostedViewEventSink@@@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$MixIn@VCFileSavePickerUIInternal@@VCFileSavePickerUIBase@@$00@23@UIFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@U?$CloakedIid@UIHostedViewEventSink@@@23@@123@ABU_GUID@@PAPAX@Z @ 0x10306520 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Mi_ea_10306520.c)
 */

int __stdcall CFileSavePickerUIInternal::QueryInterface(CFileSavePickerUIInternal *this, struct _GUID *a2, void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::MixIn<CFileSavePickerUIInternal,CFileSavePickerUIBase,1>,Windows::Storage::Pickers::Provider::IFileSavePickerUIInternal,Microsoft::WRL::CloakedIid<IHostedViewEventSink>>>(
           (int)this,
           a2,
           a3);
}
