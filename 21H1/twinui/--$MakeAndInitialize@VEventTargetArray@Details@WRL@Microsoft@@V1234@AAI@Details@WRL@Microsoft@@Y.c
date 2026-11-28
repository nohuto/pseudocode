/*
 * XREFs of ??$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@AAI@Details@WRL@Microsoft@@YGJPAPAVEventTargetArray@012@AAI@Z @ 0x10101455
 * Callers:
 *     ?AddInternal@?$EventSource@U?$IEventHandler@_N@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AAEJPAU?$IEventHandler@_N@Foundation@Windows@@PAXPAUEventRegistrationToken@@@Z @ 0x101014D0 (-AddInternal@-$EventSource@U-$IEventHandler@_N@Foundation@Windows@@U-$InvokeModeOptions@$0-1@WRL.c)
 *     ?AddInternal@?$EventSource@U?$ITypedEventHandler@PAVMiracastBannerExperienceManager@Experience@Shell@Internal@Windows@@PAUIMiracastBannerResizeEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AAEJPAU?$ITypedEventHandler@PAVMiracastBannerExperienceManager@Experience@Shell@Internal@Windows@@PAUIMiracastBannerResizeEventArgs@2345@@Foundation@Windows@@PAXPAUEventRegistrationToken@@@Z @ 0x101F76FE (-AddInternal@-$EventSource@U-$ITypedEventHandler@PAVMiracastBannerExperienceManager@Experience@S.c)
 *     ?Remove@?$EventSource@U?$ITypedEventHandler@PAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PAVFileRemovedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QAEJUEventRegistrationToken@@@Z @ 0x101FC976 (-Remove@-$EventSource@U-$ITypedEventHandler@PAVFileOpenPickerUI@Provider@Pickers@Storage@Windows.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100BA1C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?RuntimeClassInitialize@EventTargetArray@Details@WRL@Microsoft@@QAEJI@Z @ 0x100FF541 (-RuntimeClassInitialize@EventTargetArray@Details@WRL@Microsoft@@QAEJI@Z.c)
 *     ??0EventTargetArray@Details@WRL@Microsoft@@QAE@XZ @ 0x101014B1 (--0EventTargetArray@Details@WRL@Microsoft@@QAE@XZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPopupCommand@@@Details@WRL@Microsoft@@IAEKXZ @ 0x1019BB72 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPopupCom.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::Details::EventTargetArray,Microsoft::WRL::Details::EventTargetArray,unsigned int &>(
        Microsoft::WRL::Details::EventTargetArray **a1,
        unsigned int *a2)
{
  Microsoft::WRL::Details::EventTargetArray *v4; // eax
  int v5; // edi
  Microsoft::WRL::Details::EventTargetArray *v6; // esi

  *a1 = 0;
  v4 = (Microsoft::WRL::Details::EventTargetArray *)operator new(0x18u, (const struct std::nothrow_t *)std::nothrow);
  if ( !v4 )
    return -2147024882;
  v6 = (Microsoft::WRL::Details::EventTargetArray *)Microsoft::WRL::Details::EventTargetArray::EventTargetArray(v4);
  v5 = Microsoft::WRL::Details::EventTargetArray::RuntimeClassInitialize(v6, *a2);
  if ( v5 >= 0 )
  {
    if ( v6 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPopupCommand>::InternalAddRef(v6);
    *a1 = v6;
    v5 = 0;
  }
  if ( v6 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release((int)v6);
  return v5;
}
