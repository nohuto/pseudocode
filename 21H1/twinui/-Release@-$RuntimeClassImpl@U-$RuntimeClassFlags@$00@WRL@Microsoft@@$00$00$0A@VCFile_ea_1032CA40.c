/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCFilePicker@@UICachedFileUpdateManager@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x1032CA40
 * Callers:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCFilePicker@@UICachedFileUpdateManager@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@W3AGKXZ @ 0x10160070 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCFilePicker@@UICa.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCFilePicker@@UICachedFileUpdateManager@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@W7AGKXZ @ 0x10160080 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCFile_ea_10160080.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCFilePicker@@UICachedFileUpdateManager@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@WLI@AGKXZ @ 0x10160090 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCFile_ea_10160090.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCFilePicker@@UICachedFileUpdateManager@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@WLM@AGKXZ @ 0x101600A0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCFile_ea_101600A0.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCFilePicker@@UICachedFileUpdateManager@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@WM@AGKXZ @ 0x101600B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCFile_ea_101600B0.c)
 *     ??$Make@VCCachedFileUpdateManager@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCCachedFileUpdateManager@@@12@XZ @ 0x103293E1 (--$Make@VCCachedFileUpdateManager@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCCachedFileUpdateMa.c)
 *     ??1?$ComPtr@VCCachedFileUpdateManager@@@WRL@Microsoft@@QAE@XZ @ 0x1032A3BC (--1-$ComPtr@VCCachedFileUpdateManager@@@WRL@Microsoft@@QAE@XZ.c)
 *     ??R_lambda_971605dda311f0c850cfb8b052242987_@@QBEXXZ @ 0x1032A908 (--R_lambda_971605dda311f0c850cfb8b052242987_@@QBEXXZ.c)
 *     ?Release@CCachedFileUpdateManager@@UAGKXZ @ 0x1032CAA0 (-Release@CCachedFileUpdateManager@@UAGKXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIProtocolActivatedEventArgs@Activation@ApplicationModel@Windows@@UIProtocolActivatedEventArgsWithCallerPackageFamilyNameAndData@567@U?$CloakedIid@UIServiceProvider@@@23@U?$CloakedIid@UIValueMarshalByPropertySet@Internal@Marshaling@Foundation@Windows@@@23@VCWRLObjectWithGITSite@@VCActivatedEventArgsWithViewIdBase@@@Details@WRL@Microsoft@@IAEKXZ @ 0x101A645F (-InternalRelease@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIProtocol.c)
 */

signed __int32 __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CFilePicker,Windows::Storage::Pickers::ICachedFileUpdateManager>::Release(
        int a1)
{
  signed __int32 v1; // ebx

  v1 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Activation::IProtocolActivatedEventArgs,Windows::ApplicationModel::Activation::IProtocolActivatedEventArgsWithCallerPackageFamilyNameAndData,Microsoft::WRL::CloakedIid<IServiceProvider>,Microsoft::WRL::CloakedIid<Windows::Foundation::Marshaling::Internal::IValueMarshalByPropertySet>,CWRLObjectWithGITSite,CActivatedEventArgsWithViewIdBase>::InternalRelease((volatile signed __int32 *)(a1 - 8));
  if ( !v1 )
  {
    if ( a1 != 8 )
      (**(void (__thiscall ***)(int, int))(a1 - 8))(a1 - 8, 1);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8))(
        *(_DWORD *)(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8),
        Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v1;
}
