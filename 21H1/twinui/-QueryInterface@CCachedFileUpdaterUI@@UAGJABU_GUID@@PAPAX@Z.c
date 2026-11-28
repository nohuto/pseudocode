/*
 * XREFs of ?QueryInterface@CCachedFileUpdaterUI@@UAGJABU_GUID@@PAPAX@Z @ 0x1030E7E0
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UICachedFileUpdaterUI@Provider@Storage@Windows@@U?$CloakedIid@UICachedFileUpdaterEventSink@@@23@U?$CloakedIid@UICachedFileUpdaterInternal@@@23@@Details@WRL@Microsoft@@W3AGJABU_GUID@@PAPAX@Z @ 0x1015F130 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UICachedFil.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UICachedFileUpdaterUI@Provider@Storage@Windows@@U?$CloakedIid@UICachedFileUpdaterEventSink@@@23@U?$CloakedIid@UICachedFileUpdaterInternal@@@23@@Details@WRL@Microsoft@@W7AGJABU_GUID@@PAPAX@Z @ 0x1015F140 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A_ea_1015F140.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UICachedFileUpdaterUI@Provider@Storage@Windows@@U?$CloakedIid@UICachedFileUpdaterEventSink@@@23@U?$CloakedIid@UICachedFileUpdaterInternal@@@23@@Details@WRL@Microsoft@@WM@AGJABU_GUID@@PAPAX@Z @ 0x1015F150 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A_ea_1015F150.c)
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UICachedFileUpdaterUI@Provider@Storage@Windows@@U?$CloakedIid@UICachedFileUpdaterEventSink@@@23@U?$CloakedIid@UICachedFileUpdaterInternal@@@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UICachedFileUpdaterUI@Provider@Storage@Windows@@U?$CloakedIid@UICachedFileUpdaterEventSink@@@23@U?$CloakedIid@UICachedFileUpdaterInternal@@@23@@123@ABU_GUID@@PAPAX@Z @ 0x10306591 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UICachedFileUpdat.c)
 */

int __stdcall CCachedFileUpdaterUI::QueryInterface(CCachedFileUpdaterUI *this, struct _GUID *a2, void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Provider::ICachedFileUpdaterUI,Microsoft::WRL::CloakedIid<ICachedFileUpdaterEventSink>,Microsoft::WRL::CloakedIid<ICachedFileUpdaterInternal>>>(
           (int)this,
           a2,
           a3);
}
