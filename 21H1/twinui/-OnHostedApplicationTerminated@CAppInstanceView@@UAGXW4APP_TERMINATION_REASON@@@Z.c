/*
 * XREFs of ?OnHostedApplicationTerminated@CAppInstanceView@@UAGXW4APP_TERMINATION_REASON@@@Z @ 0x1030DEE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?Instance@FileExplorerLogging@@KGPAV1@XZ @ 0x101459ED (-Instance@FileExplorerLogging@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x101CE9FB (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??$As@UIComponentUIEventHandler@@@?$ComPtr@UIComponentUIHostedActivationManager@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@@Details@12@@Z @ 0x103062DD (--$As@UIComponentUIEventHandler@@@-$ComPtr@UIComponentUIHostedActivationManager@@@WRL@Microsoft@.c)
 *     ??$As@UIPickerController@@@?$ComPtr@UIPickerInternal@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIPickerController@@@WRL@Microsoft@@@Details@12@@Z @ 0x1030636D (--$As@UIPickerController@@@-$ComPtr@UIPickerInternal@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x10307501 (--0-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x1030A21F (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     ?GetHostedApplicationId@CAppInstanceView@@UAGJPAPAG@Z @ 0x1030B6D0 (-GetHostedApplicationId@CAppInstanceView@@UAGJPAPAG@Z.c)
 *     ?GetUIStatus@CAppInstanceView@@UAGJPAW4UIStatus@Provider@Storage@Windows@@@Z @ 0x1030C200 (-GetUIStatus@CAppInstanceView@@UAGJPAW4UIStatus@Provider@Storage@Windows@@@Z.c)
 *     ?StartActivity@HostedApplicationTerminated@FilePickerTelemetryDesktop@@QAEXPBG@Z @ 0x1030F828 (-StartActivity@HostedApplicationTerminated@FilePickerTelemetryDesktop@@QAEXPBG@Z.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x1030FA06 (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?_OnApplicationActivationComplete@CAppInstanceView@@AAEXW4SAVEBAR_FOCUS_DEFERRAL_DISPOSITION@@PAUIPickerInternal@@@Z @ 0x10311646 (-_OnApplicationActivationComplete@CAppInstanceView@@AAEXW4SAVEBAR_FOCUS_DEFERRAL_DISPOSITION@@PA.c)
 *     ?reset@?$shared_object@V?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x10312089 (-reset@-$shared_object@V-$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderT.c)
 */

void __stdcall CAppInstanceView::OnHostedApplicationTerminated(int a1, int a2)
{
  int v2; // ecx
  unsigned __int16 *v3; // esi
  HRESULT v4; // edi
  struct FileExplorerLogging *v5; // eax
  unsigned __int16 *v6; // [esp+10h] [ebp-E4h] BYREF
  int v7; // [esp+14h] [ebp-E0h]
  int v8; // [esp+18h] [ebp-DCh]
  void *ppv; // [esp+1Ch] [ebp-D8h] BYREF
  void *ppvOut; // [esp+20h] [ebp-D4h] BYREF
  unsigned int v11; // [esp+24h] [ebp-D0h] BYREF
  void **v12; // [esp+28h] [ebp-CCh] BYREF
  _BYTE v13[12]; // [esp+2Ch] [ebp-C8h] BYREF
  int v14; // [esp+38h] [ebp-BCh]
  int v15; // [esp+44h] [ebp-B0h]
  GUID v16; // [esp+4Ch] [ebp-A8h] BYREF
  _BYTE v17[104]; // [esp+6Ch] [ebp-88h] BYREF
  volatile signed __int32 *v18; // [esp+D4h] [ebp-20h] BYREF
  _BYTE v19[16]; // [esp+E0h] [ebp-14h] BYREF
  int v20; // [esp+F0h] [ebp-4h]

  v6 = 0;
  v7 = 0;
  v8 = 0;
  v20 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v6);
  v7 = -1;
  v8 = -1;
  if ( CAppInstanceView::GetHostedApplicationId((CAppInstanceView *)(a1 - 20), &v6) >= 0 )
  {
    v3 = v6;
    wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)&v12,
      (int)"HostedApplicationTerminated",
      v2);
    v12 = &FilePickerTelemetryDesktop::HostedApplicationTerminated::`vftable';
    FilePickerTelemetryDesktop::HostedApplicationTerminated::StartActivity(
      (FilePickerTelemetryDesktop::HostedApplicationTerminated *)&v12,
      v3);
    ppvOut = 0;
    *(_BYTE *)(a1 + 64) = 1;
    LOBYTE(v20) = 2;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
    v4 = IUnknown_QueryService(
           *(IUnknown **)(a1 - 44),
           &IID_IPickerInternal,
           &_GUID_75498f52_dbd6_430b_9062_14ac08383aa9,
           &ppvOut);
    if ( v4 >= 0 )
    {
      CAppInstanceView::_OnApplicationActivationComplete(a1 - 60, 1, ppvOut);
      ppv = 0;
      LOBYTE(v20) = 3;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
      v4 = SHGetItemFromObject(*(IUnknown **)(a1 + 84), &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
      if ( v4 >= 0 )
        (*(void (__thiscall **)(_DWORD, void *, void *))(*(_DWORD *)ppvOut + 24))(
          *(_DWORD *)(*(_DWORD *)ppvOut + 24),
          ppvOut,
          ppv);
      if ( *(_DWORD *)(a1 + 104)
        && CAppInstanceView::GetUIStatus((IUnknown **)(a1 - 20), (enum Windows::Storage::Provider::UIStatus *)&v11) >= 0
        && v11 <= 1 )
      {
        v11 = 0;
        LOBYTE(v20) = 4;
        v4 = Microsoft::WRL::ComPtr<IPickerInternal>::As<IPickerController>(&ppvOut, (int *)&v11);
        if ( v4 >= 0 )
          (*(void (__thiscall **)(_DWORD, unsigned int))(*(_DWORD *)v11 + 16))(*(_DWORD *)(*(_DWORD *)v11 + 16), v11);
        LOBYTE(v20) = 3;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v11);
      }
      LOBYTE(v20) = 2;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
      if ( v4 >= 0 && *(_DWORD *)(a1 + 92) )
      {
        v11 = 0;
        LOBYTE(v20) = 5;
        v4 = Microsoft::WRL::ComPtr<IComponentUIHostedActivationManager>::As<IComponentUIEventHandler>(
               (_DWORD *)(a1 + 92),
               (int *)&v11);
        if ( v4 >= 0 )
          (*(void (__thiscall **)(_DWORD, unsigned int))(*(_DWORD *)v11 + 16))(*(_DWORD *)(*(_DWORD *)v11 + 16), v11);
        LOBYTE(v20) = 2;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v11);
      }
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)(a1 + 92));
    wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v4);
    LOBYTE(v20) = 1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
    LOBYTE(v20) = 0;
    v12 = &FilePickerTelemetryDesktop::HostedApplicationTerminated::`vftable';
    wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v12);
    LOBYTE(v20) = 6;
    wil::details::shared_object<wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v19);
    LOBYTE(v20) = 8;
    wil::details::shared_buffer::reset(&v18);
    LOBYTE(v20) = 7;
    wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v17);
    if ( v15 == 1 )
    {
      v15 = 2;
      v5 = FileExplorerLogging::Instance();
      _tlgWriteActivityAutoStop<70368744177664,5>(*((_QWORD **)v5 + 1), &v16);
    }
    v15 = 3;
    LOBYTE(v20) = 6;
    if ( v14 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v13);
    LOBYTE(v20) = 0;
  }
  v20 = -1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v6);
}
