/*
 * XREFs of ?OnCurrentLocationRequested@CFileOpenPickerUIInternal@@UAGJXZ @ 0x10318C90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x100BA195 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$Make@VCCurrentLocationRequest@@AAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCCurrentLocationRequest@@@12@AAVWeakRef@12@@Z @ 0x103166A2 (--$Make@VCCurrentLocationRequest@@AAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YG-AV-$ComPt.c)
 *     ??$Make@VCCurrentLocationRequestedEventArgs@@PAVCCurrentLocationRequest@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCCurrentLocationRequestedEventArgs@@@12@$$QAPAVCCurrentLocationRequest@@@Z @ 0x1031672E (--$Make@VCCurrentLocationRequestedEventArgs@@PAVCCurrentLocationRequest@@@Details@WRL@Microsoft@.c)
 *     STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs__lambda_89fc21ff146c3faeca4eb4a959fb9d9c___ @ 0x10316856 (STAThreadPool--QueueEventInvocation_Windows--Storage--Pickers--Provider--ICurrentLocationRequest.c)
 *     _lambda_89fc21ff146c3faeca4eb4a959fb9d9c_::_lambda_89fc21ff146c3faeca4eb4a959fb9d9c_ @ 0x10316F53 (_lambda_89fc21ff146c3faeca4eb4a959fb9d9c_--_lambda_89fc21ff146c3faeca4eb4a959fb9d9c_.c)
 *     ??0?$CInvoker@PAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PAUICurrentLocationRequestedEventArgs@2345@VCFileOpenPickerUIInternal@@U?$ITypedEventHandler@PAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PAVCurrentLocationRequestedEventArgs@2345@@Foundation@5@@@QAE@PAVCFileOpenPickerUIInternal@@PQ1@V?$GitEventSource@U?$ITypedEventHandler@PAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PAVCurrentLocationRequestedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@@Z @ 0x10317194 (--0-$CInvoker@PAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PAUICurrentLocation.c)
 */

int __stdcall CFileOpenPickerUIInternal::OnCurrentLocationRequested(int **this)
{
  int **v1; // edi
  struct Windows::Storage::Pickers::Provider::ICurrentLocationRequest *v2; // esi
  int v3; // ebx
  struct Windows::Storage::Pickers::Provider::ICurrentLocationRequest **v4; // eax
  struct Windows::Storage::Pickers::Provider::ICurrentLocationRequest *v5; // ebx
  int v6; // ecx
  int v7; // eax
  int v8; // ecx
  int v9; // eax
  struct Windows::Storage::Pickers::Provider::ICurrentLocationRequest *v10; // ecx
  int v11; // eax
  int v13[8]; // [esp-10h] [ebp-58h] BYREF
  int v14[3]; // [esp+10h] [ebp-38h] BYREF
  struct Windows::Storage::Pickers::Provider::ICurrentLocationRequest *v15; // [esp+1Ch] [ebp-2Ch]
  int v16[4]; // [esp+20h] [ebp-28h] BYREF
  struct Windows::Storage::Pickers::Provider::ICurrentLocationRequest *v17; // [esp+30h] [ebp-18h] BYREF
  struct Windows::Storage::Pickers::Provider::ICurrentLocationRequest *v18; // [esp+34h] [ebp-14h] BYREF
  int v19[3]; // [esp+38h] [ebp-10h] BYREF
  int v20; // [esp+44h] [ebp-4h]

  v1 = this;
  Microsoft::WRL::Details::Make<CCurrentLocationRequest,Microsoft::WRL::WeakRef &>(&v18, this + 8);
  v20 = 0;
  v2 = v18;
  if ( v18 )
  {
    v17 = v18;
    v4 = (struct Windows::Storage::Pickers::Provider::ICurrentLocationRequest **)Microsoft::WRL::Details::Make<CCurrentLocationRequestedEventArgs,CCurrentLocationRequest *>(
                                                                                   v19,
                                                                                   &v17);
    v5 = *v4;
    *v4 = 0;
    v17 = v5;
    LOBYTE(v20) = 1;
    v6 = v19[0];
    if ( v19[0] )
    {
      v19[0] = 0;
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
      v1 = this;
    }
    if ( v5 )
    {
      CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs *,CFileOpenPickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::CurrentLocationRequestedEventArgs *>>::CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs *,CFileOpenPickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::CurrentLocationRequestedEventArgs *>>(
        v16,
        v1 - 3,
        v6);
      v14[0] = v16[0];
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v14);
      v14[1] = v16[1];
      v14[2] = v16[2];
      v7 = *(_DWORD *)v2;
      v15 = v2;
      (*(void (__thiscall **)(_DWORD, struct Windows::Storage::Pickers::Provider::ICurrentLocationRequest *))(v7 + 4))(
        *(_DWORD *)(v7 + 4),
        v2);
      lambda_89fc21ff146c3faeca4eb4a959fb9d9c_::_lambda_89fc21ff146c3faeca4eb4a959fb9d9c_(v13, v14);
      v9 = STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs__lambda_89fc21ff146c3faeca4eb4a959fb9d9c___(
             v5,
             v8,
             v13[0],
             v13[1],
             v13[2],
             v13[3]);
      v10 = v15;
      v3 = v9;
      if ( v15 )
      {
        v11 = *(_DWORD *)v15;
        v15 = 0;
        (*(void (__thiscall **)(_DWORD, struct Windows::Storage::Pickers::Provider::ICurrentLocationRequest *))(v11 + 8))(
          *(_DWORD *)(v11 + 8),
          v10);
      }
      Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(v14);
      Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(v16);
    }
    else
    {
      v3 = -2147024882;
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v17);
  }
  else
  {
    v3 = -2147024882;
  }
  v20 = -1;
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, struct Windows::Storage::Pickers::Provider::ICurrentLocationRequest *))(*(_DWORD *)v2 + 8))(
      *(_DWORD *)(*(_DWORD *)v2 + 8),
      v2);
  return v3;
}
