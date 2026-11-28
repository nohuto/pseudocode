/*
 * XREFs of ??$Make@U?$GitInvokeHelper@U?$ITypedEventHandler@PAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PAVTargetFileRequestedEventArgs@2345@@Foundation@Windows@@VGitPtr@Internal@3@$01@Details@Internal@Windows@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@U?$GitInvokeHelper@U?$ITypedEventHandler@PAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PAVTargetFileRequestedEventArgs@2345@@Foundation@Windows@@VGitPtr@Internal@3@$01@Details@Internal@Windows@@@12@XZ @ 0x1031AE21
 * Callers:
 *     ??$CreateGitHelper@U?$ITypedEventHandler@PAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PAVTargetFileRequestedEventArgs@2345@@Foundation@Windows@@VGitPtr@Internal@3@@Details@Internal@Windows@@YGJPAU?$ITypedEventHandler@PAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PAVTargetFileRequestedEventArgs@2345@@Foundation@2@PAPAU342@@Z @ 0x1031AA61 (--$CreateGitHelper@U-$ITypedEventHandler@PAVFileSavePickerUI@Provider@Pickers@Storag_ea_1031AA61.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z @ 0x101330CC (-Attach@-$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z.c)
 *     ??0GitPtr@Internal@Windows@@QAE@XZ @ 0x101F4ED6 (--0GitPtr@Internal@Windows@@QAE@XZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PAVTargetFileRequestedEventArgs@2345@@Foundation@Windows@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x1031B84A (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$ITypedEventHandler@PAVF_ea_1031B84A.c)
 */

_DWORD *__thiscall Microsoft::WRL::Details::Make<Windows::Internal::Details::GitInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,Windows::Storage::Pickers::Provider::TargetFileRequestedEventArgs *>,Windows::Internal::GitPtr,2>,>(
        _DWORD *this)
{
  _DWORD *v2; // esi

  *this = 0;
  v2 = operator new(0x28u);
  if ( v2 )
  {
    memset(v2, 0, 0x28u);
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,Windows::Storage::Pickers::Provider::TargetFileRequestedEventArgs *>,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,Windows::Storage::Pickers::Provider::TargetFileRequestedEventArgs *>,Microsoft::WRL::FtmBase>(v2);
    *v2 = &Windows::Internal::Details::GitInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,Windows::Storage::Pickers::Provider::TargetFileRequestedEventArgs *>,Windows::Internal::GitPtr,2>::`vftable'{for `Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,Windows::Storage::Pickers::Provider::TargetFileRequestedEventArgs *>'};
    v2[1] = &Windows::Internal::Details::GitInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,Windows::Storage::Pickers::Provider::TargetFileRequestedEventArgs *>,Windows::Internal::GitPtr,2>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    Windows::Internal::GitPtr::GitPtr((Windows::Internal::GitPtr *)(v2 + 7));
    Microsoft::WRL::ComPtr<CAppCrusherPopup>::Attach(this, (int)v2);
  }
  return this;
}
