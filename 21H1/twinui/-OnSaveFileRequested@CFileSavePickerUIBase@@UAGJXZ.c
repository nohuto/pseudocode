/*
 * XREFs of ?OnSaveFileRequested@CFileSavePickerUIBase@@UAGJXZ @ 0x1031C7D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIChainLinkEventArgs@Chaining@Shell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x100AC815 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIChainLink.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x100BA195 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x101A3230 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFile_ea_101A3230.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UICurrentLocationRequest@Provider@Pickers@Storage@Windows@@V?$CDeferrableRequest@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@@Details@WRL@Microsoft@@UAGKXZ @ 0x102CEC10 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UICurrentLocationR.c)
 *     _lambda_d1ea1354f2f88258cfa086117624f129_::_lambda_d1ea1354f2f88258cfa086117624f129_ @ 0x10316F1B (_lambda_d1ea1354f2f88258cfa086117624f129_--_lambda_d1ea1354f2f88258cfa086117624f129_.c)
 *     ??$Make@VCTargetFileRequest@@AAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCTargetFileRequest@@@12@AAVWeakRef@12@@Z @ 0x1031AFA1 (--$Make@VCTargetFileRequest@@AAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCT.c)
 *     ??$Make@VCTargetFileRequestedEventArgs@@PAVCTargetFileRequest@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCTargetFileRequestedEventArgs@@@12@$$QAPAVCTargetFileRequest@@@Z @ 0x1031B086 (--$Make@VCTargetFileRequestedEventArgs@@PAVCTargetFileRequest@@@Details@WRL@Microsoft@@YG-AV-$Co.c)
 *     STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs__lambda_d1ea1354f2f88258cfa086117624f129___ @ 0x1031B209 (STAThreadPool--QueueEventInvocation_Windows--Storage--Pickers--Provider--ITargetFileRequestedEve.c)
 *     ??0?$CInvoker@PAUIFileSavePickerUI@Provider@Pickers@Storage@Windows@@PAUITargetFileRequestedEventArgs@2345@VCFileSavePickerUIBase@@U?$ITypedEventHandler@PAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PAVTargetFileRequestedEventArgs@2345@@Foundation@5@@@QAE@PAVCFileSavePickerUIBase@@PQ1@V?$GitEventSource@U?$ITypedEventHandler@PAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PAVTargetFileRequestedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@@Z @ 0x1031B6F9 (--0-$CInvoker@PAUIFileSavePickerUI@Provider@Pickers@Storage@Windows@@PAUITargetFileRequestedEven.c)
 */

int __stdcall CFileSavePickerUIBase::OnSaveFileRequested(CFileSavePickerUIBase *this)
{
  int v1; // esi
  int *v2; // eax
  int v3; // ecx
  struct Windows::Storage::Pickers::Provider::ITargetFileRequest *v4; // esi
  int v5; // ecx
  int v7[3]; // [esp-10h] [ebp-54h] BYREF
  volatile signed __int32 *v8; // [esp-4h] [ebp-48h]
  int v9[3]; // [esp+10h] [ebp-34h] BYREF
  volatile signed __int32 *v10; // [esp+1Ch] [ebp-28h]
  int v11[3]; // [esp+20h] [ebp-24h] BYREF
  struct Windows::Storage::Pickers::Provider::ITargetFileRequest *v12; // [esp+2Ch] [ebp-18h] BYREF
  volatile signed __int32 *v13; // [esp+30h] [ebp-14h] BYREF
  struct Windows::Storage::Pickers::Provider::ITargetFileRequest *v14; // [esp+34h] [ebp-10h] BYREF
  int v15; // [esp+40h] [ebp-4h]

  Microsoft::WRL::Details::Make<CTargetFileRequest,Microsoft::WRL::WeakRef &>((int *)&v14, (int *)this + 3);
  v15 = 0;
  if ( !v14 )
    return -2147024882;
  v12 = v14;
  v2 = Microsoft::WRL::Details::Make<CTargetFileRequestedEventArgs,CTargetFileRequest *>((int *)&v13, &v12);
  v4 = (struct Windows::Storage::Pickers::Provider::ITargetFileRequest *)*v2;
  v12 = (struct Windows::Storage::Pickers::Provider::ITargetFileRequest *)*v2;
  *v2 = 0;
  LOBYTE(v15) = 1;
  if ( v13 )
  {
    v8 = v13;
    v13 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Provider::IFileUpdateRequestDeferral>::Release((int)v8);
  }
  if ( v4 )
  {
    CInvoker<Windows::Storage::Pickers::Provider::IFileSavePickerUI *,Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs *,CFileSavePickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,Windows::Storage::Pickers::Provider::TargetFileRequestedEventArgs *>>::CInvoker<Windows::Storage::Pickers::Provider::IFileSavePickerUI *,Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs *,CFileSavePickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,Windows::Storage::Pickers::Provider::TargetFileRequestedEventArgs *>>(
      v11,
      (_DWORD **)this - 1,
      v3);
    v9[0] = v11[0];
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v9);
    v9[1] = v11[1];
    v9[2] = v11[2];
    v10 = (volatile signed __int32 *)v14;
    if ( v14 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::Chaining::IChainLinkEventArgs,Microsoft::WRL::FtmBase>::InternalAddRef((volatile signed __int32 *)v14);
    lambda_d1ea1354f2f88258cfa086117624f129_::_lambda_d1ea1354f2f88258cfa086117624f129_(v7, v9);
    v1 = STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs__lambda_d1ea1354f2f88258cfa086117624f129___(
           v4,
           v5,
           v7[0],
           v7[1],
           v7[2],
           (int)v8);
    if ( v10 )
    {
      v8 = v10;
      v10 = 0;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ICurrentLocationRequest,CDeferrableRequest<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>>::Release((int)v8);
    }
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(v9);
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(v11);
  }
  else
  {
    v1 = -2147024882;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v12);
  if ( v14 )
  {
    v8 = (volatile signed __int32 *)v14;
    v14 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ICurrentLocationRequest,CDeferrableRequest<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>>::Release((int)v8);
  }
  return v1;
}
