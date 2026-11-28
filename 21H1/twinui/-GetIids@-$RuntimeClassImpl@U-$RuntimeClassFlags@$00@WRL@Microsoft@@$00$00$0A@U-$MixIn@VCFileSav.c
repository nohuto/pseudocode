/*
 * XREFs of ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$MixIn@VCFileSavePickerUIInternal@@VCFileSavePickerUIBase@@$00@23@UIFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@U?$CloakedIid@UIHostedViewEventSink@@@23@@Details@WRL@Microsoft@@UAGJPAKPAPAU_GUID@@@Z @ 0x1030B770
 * Callers:
 *     ?GetIids@CFileSavePickerUIInternal@@W7AGJPAKPAPAU_GUID@@@Z @ 0x1015ECA0 (-GetIids@CFileSavePickerUIInternal@@W7AGJPAKPAPAU_GUID@@@Z.c)
 *     ?GetIids@CFileSavePickerUIInternal@@WM@AGJPAKPAPAU_GUID@@@Z @ 0x1015ECB0 (-GetIids@CFileSavePickerUIInternal@@WM@AGJPAKPAPAU_GUID@@@Z.c)
 *     ?GetIids@CFileSavePickerUIInternal@@WBI@AGJPAKPAPAU_GUID@@@Z @ 0x1015EE50 (-GetIids@CFileSavePickerUIInternal@@WBI@AGJPAKPAPAU_GUID@@@Z.c)
 *     ?GetIids@CFileSavePickerUIInternal@@WBM@AGJPAKPAPAU_GUID@@@Z @ 0x1015EE60 (-GetIids@CFileSavePickerUIInternal@@WBM@AGJPAKPAPAU_GUID@@@Z.c)
 * Callees:
 *     ??$GetImplementedIIDS@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$MixIn@VCFileSavePickerUIInternal@@VCFileSavePickerUIBase@@$00@23@UIFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@U?$CloakedIid@UIHostedViewEventSink@@@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$MixIn@VCFileSavePickerUIInternal@@VCFileSavePickerUIBase@@$00@23@UIFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@U?$CloakedIid@UIHostedViewEventSink@@@23@@123@PAKPAPAU_GUID@@@Z @ 0x103069C2 (--$GetImplementedIIDS@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$0_ea_103069C2.c)
 */

int __thiscall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::MixIn<CFileSavePickerUIInternal,CFileSavePickerUIBase,1>,Windows::Storage::Pickers::Provider::IFileSavePickerUIInternal,Microsoft::WRL::CloakedIid<IHostedViewEventSink>>::GetIids(
        void *this,
        int a2,
        _DWORD *a3,
        _DWORD *a4)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::GetImplementedIIDS<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::MixIn<CFileSavePickerUIInternal,CFileSavePickerUIBase,1>,Windows::Storage::Pickers::Provider::IFileSavePickerUIInternal,Microsoft::WRL::CloakedIid<IHostedViewEventSink>>>(
           (int)this,
           a3,
           a4);
}
