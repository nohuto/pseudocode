/*
 * XREFs of ?OnUpdateRequested@CCachedFileUpdaterUI@@UAGJPAUIStorageFile@Storage@Windows@@@Z @ 0x1031ECE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVectorView@N@Collections@Foundation@Windows@@U?$IIterable@N@567@VFtmBase@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x100AC7CE (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$IVectorV.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x100BA195 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x101A3230 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFile_ea_101A3230.c)
 *     ??$Make@VCFileUpdateRequestedEventArgs@@PAVCFileUpdateRequest@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCFileUpdateRequestedEventArgs@@@12@$$QAPAVCFileUpdateRequest@@@Z @ 0x1031DA3B (--$Make@VCFileUpdateRequestedEventArgs@@PAVCFileUpdateRequest@@@Details@WRL@Microsoft@@YG-AV-$Co.c)
 *     ??$MakeAndInitialize@VCFileUpdateRequest@@V1@AAVWeakRef@WRL@Microsoft@@AAW4LOCAL_FILE_UPDATE_DISPOSITION@@AAPAUIStorageFile@Storage@Windows@@@Details@WRL@Microsoft@@YGJPAPAVCFileUpdateRequest@@AAVWeakRef@12@AAW4LOCAL_FILE_UPDATE_DISPOSITION@@AAPAUIStorageFile@Storage@Windows@@@Z @ 0x1031DA76 (--$MakeAndInitialize@VCFileUpdateRequest@@V1@AAVWeakRef@WRL@Microsoft@@AAW4LOCAL_FILE_UPDATE_DIS.c)
 *     STAThreadPool::QueueEventInvocation_Windows::Storage::Provider::IFileUpdateRequestedEventArgs__lambda_fd19566e45c2d07ef7ce5113375b44b8___ @ 0x1031DB2E (STAThreadPool--QueueEventInvocation_Windows--Storage--Provider--IFileUpdateRequestedEventArgs__l.c)
 *     _lambda_fd19566e45c2d07ef7ce5113375b44b8_::_lambda_fd19566e45c2d07ef7ce5113375b44b8_ @ 0x1031DEA8 (_lambda_fd19566e45c2d07ef7ce5113375b44b8_--_lambda_fd19566e45c2d07ef7ce5113375b44b8_.c)
 *     ??0?$CInvoker@PAUICachedFileUpdaterUI@Provider@Storage@Windows@@PAUIFileUpdateRequestedEventArgs@234@VCCachedFileUpdaterUI@@U?$ITypedEventHandler@PAVCachedFileUpdaterUI@Provider@Storage@Windows@@PAVFileUpdateRequestedEventArgs@234@@Foundation@4@@@QAE@PAVCCachedFileUpdaterUI@@PQ1@V?$GitEventSource@U?$ITypedEventHandler@PAVCachedFileUpdaterUI@Provider@Storage@Windows@@PAVFileUpdateRequestedEventArgs@234@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@@Z @ 0x1031DF2B (--0-$CInvoker@PAUICachedFileUpdaterUI@Provider@Storage@Windows@@PAUIFileUpdateRequestedEventArgs.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFileUpdateRequest@Provider@Storage@Windows@@U?$CloakedIid@UIFileUpdateRequestInternal@@@23@V?$CDeferrableRequest@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@@@Details@WRL@Microsoft@@UAGKXZ @ 0x1031EE80 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFile_ea_1031EE80.c)
 */

int __stdcall CCachedFileUpdaterUI::OnUpdateRequested(
        CCachedFileUpdaterUI *this,
        struct Windows::Storage::IStorageFile *a2)
{
  int v2; // esi
  int *updated; // eax
  int v4; // ecx
  struct Windows::Storage::Provider::IFileUpdateRequest *v5; // esi
  int v6; // ecx
  int v8[3]; // [esp-10h] [ebp-54h] BYREF
  volatile signed __int32 *v9; // [esp-4h] [ebp-48h]
  int v10[3]; // [esp+10h] [ebp-34h] BYREF
  volatile signed __int32 *v11; // [esp+1Ch] [ebp-28h]
  int v12[3]; // [esp+20h] [ebp-24h] BYREF
  struct Windows::Storage::Provider::IFileUpdateRequest *v13; // [esp+2Ch] [ebp-18h] BYREF
  volatile signed __int32 *v14; // [esp+30h] [ebp-14h] BYREF
  volatile signed __int32 *v15[4]; // [esp+34h] [ebp-10h] BYREF

  v15[0] = 0;
  v15[3] = 0;
  v2 = Microsoft::WRL::Details::MakeAndInitialize<CFileUpdateRequest,CFileUpdateRequest,Microsoft::WRL::WeakRef &,enum LOCAL_FILE_UPDATE_DISPOSITION &,Windows::Storage::IStorageFile * &>(
         v15,
         (int *)this + 6,
         (int *)this + 5,
         (int **)&a2);
  if ( v2 >= 0 )
  {
    v13 = (struct Windows::Storage::Provider::IFileUpdateRequest *)v15[0];
    updated = Microsoft::WRL::Details::Make<CFileUpdateRequestedEventArgs,CFileUpdateRequest *>((int *)&v14, &v13);
    v5 = (struct Windows::Storage::Provider::IFileUpdateRequest *)*updated;
    *updated = 0;
    v13 = v5;
    if ( v14 )
    {
      v9 = v14;
      v14 = 0;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Provider::IFileUpdateRequestDeferral>::Release((int)v9);
    }
    if ( v5 )
    {
      CInvoker<Windows::Storage::Provider::ICachedFileUpdaterUI *,Windows::Storage::Provider::IFileUpdateRequestedEventArgs *,CCachedFileUpdaterUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,Windows::Storage::Provider::FileUpdateRequestedEventArgs *>>::CInvoker<Windows::Storage::Provider::ICachedFileUpdaterUI *,Windows::Storage::Provider::IFileUpdateRequestedEventArgs *,CCachedFileUpdaterUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,Windows::Storage::Provider::FileUpdateRequestedEventArgs *>>(
        v12,
        (int)this - 8,
        v4);
      v10[0] = v12[0];
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v10);
      v10[1] = v12[1];
      v10[2] = v12[2];
      v11 = v15[0];
      if ( v15[0] )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVectorView<double>,Windows::Foundation::Collections::IIterable<double>,Microsoft::WRL::FtmBase>::InternalAddRef(v15[0]);
      lambda_fd19566e45c2d07ef7ce5113375b44b8_::_lambda_fd19566e45c2d07ef7ce5113375b44b8_(v8, v10);
      v2 = STAThreadPool::QueueEventInvocation_Windows::Storage::Provider::IFileUpdateRequestedEventArgs__lambda_fd19566e45c2d07ef7ce5113375b44b8___(
             v5,
             v6,
             v8[0],
             v8[1],
             v8[2],
             (int)v9);
      if ( v11 )
      {
        v9 = v11;
        v11 = 0;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Provider::IFileUpdateRequest,Microsoft::WRL::CloakedIid<IFileUpdateRequestInternal>,CDeferrableRequest<Windows::Storage::Provider::IFileUpdateRequestDeferral>>::Release(v9);
      }
      Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(v10);
      Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(v12);
    }
    else
    {
      v2 = -2147024882;
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v13);
  }
  if ( v15[0] )
  {
    v9 = v15[0];
    v15[0] = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Provider::IFileUpdateRequest,Microsoft::WRL::CloakedIid<IFileUpdateRequestInternal>,CDeferrableRequest<Windows::Storage::Provider::IFileUpdateRequestDeferral>>::Release(v9);
  }
  return v2;
}
