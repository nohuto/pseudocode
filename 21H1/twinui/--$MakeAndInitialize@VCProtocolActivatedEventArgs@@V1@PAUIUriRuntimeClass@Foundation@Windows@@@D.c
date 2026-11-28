/*
 * XREFs of ??$MakeAndInitialize@VCProtocolActivatedEventArgs@@V1@PAUIUriRuntimeClass@Foundation@Windows@@@Details@WRL@Microsoft@@YGJPAPAVCProtocolActivatedEventArgs@@$$QAPAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x101A5156
 * Callers:
 *     ??R_lambda_ecf7d4bb2dbd04c1d61e7d5e576b0649_@@QBEXXZ @ 0x101A5AF1 (--R_lambda_ecf7d4bb2dbd04c1d61e7d5e576b0649_@@QBEXXZ.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CProtocolActivatedEventArgs@@QAE@XZ @ 0x101A5853 (--0CProtocolActivatedEventArgs@@QAE@XZ.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCFilePicker@@UICachedFileUpdateManager@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@IAEKXZ @ 0x101A6415 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCFilePicke.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIProtocolActivatedEventArgs@Activation@ApplicationModel@Windows@@UIProtocolActivatedEventArgsWithCallerPackageFamilyNameAndData@567@U?$CloakedIid@UIServiceProvider@@@23@U?$CloakedIid@UIValueMarshalByPropertySet@Internal@Marshaling@Foundation@Windows@@@23@VCWRLObjectWithGITSite@@VCActivatedEventArgsWithViewIdBase@@@Details@WRL@Microsoft@@UAGKXZ @ 0x101A6DF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIProt_ea_101A6DF0.c)
 *     ?RuntimeClassInitialize@CProtocolActivatedEventArgs@@QAEJPAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x103D9537 (-RuntimeClassInitialize@CProtocolActivatedEventArgs@@QAEJPAUIUriRuntimeClass@Foundation@Windows@.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CProtocolActivatedEventArgs,CProtocolActivatedEventArgs,Windows::Foundation::IUriRuntimeClass *>(
        CProtocolActivatedEventArgs **a1,
        struct Windows::Foundation::IUriRuntimeClass **a2)
{
  CProtocolActivatedEventArgs *v4; // eax
  int v5; // edi
  CProtocolActivatedEventArgs *v6; // esi

  *a1 = 0;
  v4 = (CProtocolActivatedEventArgs *)operator new(0xE0u);
  if ( !v4 )
    return -2147024882;
  v6 = CProtocolActivatedEventArgs::CProtocolActivatedEventArgs(v4);
  v5 = CProtocolActivatedEventArgs::RuntimeClassInitialize(v6, *a2);
  if ( v5 >= 0 )
  {
    if ( v6 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CFilePicker,Windows::Storage::Pickers::ICachedFileUpdateManager>::InternalAddRef(v6);
    *a1 = v6;
    v5 = 0;
  }
  if ( v6 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Activation::IProtocolActivatedEventArgs,Windows::ApplicationModel::Activation::IProtocolActivatedEventArgsWithCallerPackageFamilyNameAndData,Microsoft::WRL::CloakedIid<IServiceProvider>,Microsoft::WRL::CloakedIid<Windows::Foundation::Marshaling::Internal::IValueMarshalByPropertySet>,CWRLObjectWithGITSite,CActivatedEventArgsWithViewIdBase>::Release(v6);
  return v5;
}
