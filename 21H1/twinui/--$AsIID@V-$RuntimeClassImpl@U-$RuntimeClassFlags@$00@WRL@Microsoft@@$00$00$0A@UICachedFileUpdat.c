/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UICachedFileUpdaterUI@Provider@Storage@Windows@@U?$CloakedIid@UICachedFileUpdaterEventSink@@@23@U?$CloakedIid@UICachedFileUpdaterInternal@@@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UICachedFileUpdaterUI@Provider@Storage@Windows@@U?$CloakedIid@UICachedFileUpdaterEventSink@@@23@U?$CloakedIid@UICachedFileUpdaterInternal@@@23@@123@ABU_GUID@@PAPAX@Z @ 0x10306591
 * Callers:
 *     ?QueryInterface@CCachedFileUpdaterUI@@UAGJABU_GUID@@PAPAX@Z @ 0x1030E7E0 (-QueryInterface@CCachedFileUpdaterUI@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ??0?$CInvoker@PAUICachedFileUpdaterUI@Provider@Storage@Windows@@PAUIFileUpdateRequestedEventArgs@234@VCCachedFileUpdaterUI@@U?$ITypedEventHandler@PAVCachedFileUpdaterUI@Provider@Storage@Windows@@PAVFileUpdateRequestedEventArgs@234@@Foundation@4@@@QAE@PAVCCachedFileUpdaterUI@@PQ1@V?$GitEventSource@U?$ITypedEventHandler@PAVCachedFileUpdaterUI@Provider@Storage@Windows@@PAVFileUpdateRequestedEventArgs@234@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@@Z @ 0x1031DF2B (--0-$CInvoker@PAUICachedFileUpdaterUI@Provider@Storage@Windows@@PAUIFileUpdateRequestedEventArgs.c)
 *     ??0?$CInvoker@PAUICachedFileUpdaterUI@Provider@Storage@Windows@@PAUIInspectable@@VCCachedFileUpdaterUI@@U?$ITypedEventHandler@PAVCachedFileUpdaterUI@Provider@Storage@Windows@@PAUIInspectable@@@Foundation@4@@@QAE@PAVCCachedFileUpdaterUI@@PQ1@V?$GitEventSource@U?$ITypedEventHandler@PAVCachedFileUpdaterUI@Provider@Storage@Windows@@PAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@@Z @ 0x1031DF9A (--0-$CInvoker@PAUICachedFileUpdaterUI@Provider@Storage@Windows@@PAUIInspectable@@VCCachedFileUpd.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100C3D50 (-InlineIsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@UICachedFileUpdaterUI@Provider@Storage@Windows@@UIWeakReferenceSource@@U?$CloakedIid@UICachedFileUpdaterEventSink@@@23@U?$CloakedIid@UICachedFileUpdaterInternal@@@23@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x1030978C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@UICachedFileUpdaterUI@.c)
 */

int __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Provider::ICachedFileUpdaterUI,Microsoft::WRL::CloakedIid<ICachedFileUpdaterEventSink>,Microsoft::WRL::CloakedIid<ICachedFileUpdaterInternal>>>(
        int a1,
        _DWORD *a2,
        _DWORD *a3)
{
  _DWORD *v5; // ecx
  int v6; // ecx
  int CanCastTo; // ebx

  *a3 = 0;
  if ( InlineIsEqualGUID(a2, &_GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v5, &_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *a3 = a1;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)a1 + 4))(*(_DWORD *)(*(_DWORD *)a1 + 4), a1);
    return 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Windows::Storage::Provider::ICachedFileUpdaterUI,IWeakReferenceSource,Microsoft::WRL::CloakedIid<ICachedFileUpdaterEventSink>,Microsoft::WRL::CloakedIid<ICachedFileUpdaterInternal>>::CanCastTo(
                  a1,
                  a2,
                  a3,
                  v6);
    if ( CanCastTo >= 0 )
      (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)*a3 + 4))(*(_DWORD *)(*(_DWORD *)*a3 + 4), *a3);
    return CanCastTo;
  }
}
