/*
 * XREFs of ??0CTargetFileRequest@@QAE@VWeakRef@WRL@Microsoft@@@Z @ 0x1031B9A1
 * Callers:
 *     ??$Make@VCTargetFileRequest@@AAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCTargetFileRequest@@@12@AAVWeakRef@12@@Z @ 0x1031AFA1 (--$Make@VCTargetFileRequest@@AAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCT.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ @ 0x100AA98C (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?Instance@FileExplorerLogging@@KGPAV1@XZ @ 0x101459ED (-Instance@FileExplorerLogging@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x101CE9FB (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x10307501 (--0-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x1030A21F (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     ?reset@?$shared_object@V?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x10312089 (-reset@-$shared_object@V-$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YGJABVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x10316C75 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsof.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@$$QAV01@_N@Z @ 0x1031B5B4 (--0-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_P_ea_1031B5B4.c)
 *     ??0?$RuntimeClass@UITargetFileRequest@Provider@Pickers@Storage@Windows@@V?$CDeferrableRequest@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@@WRL@Microsoft@@QAE@XZ @ 0x1031B8D8 (--0-$RuntimeClass@UITargetFileRequest@Provider@Pickers@Storage@Windows@@V-$CDeferrableRequest@UI.c)
 *     ??4SaveFileToPickerProvider@FilePickerTelemetryDesktop@@QAEAAV01@$$QAV01@@Z @ 0x1031BE0C (--4SaveFileToPickerProvider@FilePickerTelemetryDesktop@@QAEAAV01@$$QAV01@@Z.c)
 *     ?StartActivity@SaveFileToPickerProvider@FilePickerTelemetryDesktop@@QAEXXZ @ 0x1031C9E4 (-StartActivity@SaveFileToPickerProvider@FilePickerTelemetryDesktop@@QAEXXZ.c)
 */

HSTRING __thiscall CTargetFileRequest::CTargetFileRequest(HSTRING this, int a2)
{
  int v3; // eax
  int v4; // ecx
  int v5; // ecx
  struct FileExplorerLogging *v6; // eax
  struct FileExplorerLogging *v7; // eax
  int v9; // [esp+14h] [ebp-190h] BYREF
  HSTRING string; // [esp+18h] [ebp-18Ch] BYREF
  int v11; // [esp+1Ch] [ebp-188h] BYREF
  _BYTE v12[12]; // [esp+20h] [ebp-184h] BYREF
  int v13; // [esp+2Ch] [ebp-178h]
  int v14; // [esp+38h] [ebp-16Ch]
  GUID v15; // [esp+40h] [ebp-164h] BYREF
  _BYTE v16[104]; // [esp+60h] [ebp-144h] BYREF
  volatile signed __int32 *v17; // [esp+C8h] [ebp-DCh] BYREF
  volatile signed __int32 *v18; // [esp+D4h] [ebp-D0h] BYREF
  int v19; // [esp+D8h] [ebp-CCh] BYREF
  _BYTE v20[12]; // [esp+DCh] [ebp-C8h] BYREF
  int v21; // [esp+E8h] [ebp-BCh]
  int v22; // [esp+F4h] [ebp-B0h]
  GUID v23; // [esp+FCh] [ebp-A8h] BYREF
  _BYTE v24[104]; // [esp+11Ch] [ebp-88h] BYREF
  volatile signed __int32 *v25; // [esp+184h] [ebp-20h] BYREF
  volatile signed __int32 *v26; // [esp+190h] [ebp-14h] BYREF
  int v27; // [esp+1A0h] [ebp-4h]

  string = this;
  v27 = 0;
  Microsoft::WRL::RuntimeClass<Windows::Storage::Pickers::Provider::ITargetFileRequest,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>>::RuntimeClass<Windows::Storage::Pickers::Provider::ITargetFileRequest,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>>(this);
  v3 = a2;
  *(_DWORD *)this = &CTargetFileRequest::`vftable';
  *((_DWORD *)this + 1) = &CTargetFileRequest::`vftable'{for `IWeakReferenceSource'};
  *((_DWORD *)this + 2) = &CTargetFileRequest::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>>>'};
  *((_DWORD *)this + 8) = v3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)this + 8);
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)(this + 9),
    (int)"SaveFileToPickerProvider",
    v4);
  *((_DWORD *)this + 9) = &FilePickerTelemetryDesktop::SaveFileToPickerProvider::`vftable';
  *((_DWORD *)this + 56) = 0;
  *((_DWORD *)this + 57) = 0;
  LOBYTE(v27) = 5;
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v19,
    (int)"SaveFileToPickerProvider",
    v5);
  v19 = (int)&FilePickerTelemetryDesktop::SaveFileToPickerProvider::`vftable';
  FilePickerTelemetryDesktop::SaveFileToPickerProvider::StartActivity((FilePickerTelemetryDesktop::SaveFileToPickerProvider *)&v19);
  LOBYTE(v27) = 6;
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v11,
    &v19,
    0);
  v11 = (int)&FilePickerTelemetryDesktop::SaveFileToPickerProvider::`vftable';
  LOBYTE(v27) = 7;
  FilePickerTelemetryDesktop::SaveFileToPickerProvider::operator=((int)(this + 9), (int)&v11);
  LOBYTE(v27) = 6;
  v11 = (int)&FilePickerTelemetryDesktop::SaveFileToPickerProvider::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v11);
  LOBYTE(v27) = 8;
  wil::details::shared_object<wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v18);
  LOBYTE(v27) = 10;
  wil::details::shared_buffer::reset(&v17);
  LOBYTE(v27) = 9;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v16);
  if ( v14 == 1 )
  {
    v14 = 2;
    v6 = FileExplorerLogging::Instance();
    _tlgWriteActivityAutoStop<70368744177664,5>(*((_QWORD **)v6 + 1), &v15);
  }
  v14 = 3;
  LOBYTE(v27) = 8;
  if ( v13 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v12);
  string = 0;
  v9 = 0;
  LOBYTE(v27) = 12;
  if ( WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv>>>(
         (Microsoft::WRL::WeakRef *)(this + 8),
         &v9) >= 0 )
    (*(void (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v9 + 52))(*(_DWORD *)(*(_DWORD *)v9 + 52), v9, &string);
  LOBYTE(v27) = 11;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
  LOBYTE(v27) = 6;
  if ( string )
    WindowsDeleteString(string);
  LOBYTE(v27) = 5;
  v19 = (int)&FilePickerTelemetryDesktop::SaveFileToPickerProvider::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v19);
  LOBYTE(v27) = 13;
  wil::details::shared_object<wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v26);
  LOBYTE(v27) = 15;
  wil::details::shared_buffer::reset(&v25);
  LOBYTE(v27) = 14;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v24);
  if ( v22 == 1 )
  {
    v22 = 2;
    v7 = FileExplorerLogging::Instance();
    _tlgWriteActivityAutoStop<70368744177664,5>(*((_QWORD **)v7 + 1), &v23);
  }
  v22 = 3;
  LOBYTE(v27) = 13;
  if ( v21 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v20);
  v27 = -1;
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&a2);
  return this;
}
