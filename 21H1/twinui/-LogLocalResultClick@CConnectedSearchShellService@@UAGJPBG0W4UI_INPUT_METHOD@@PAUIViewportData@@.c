/*
 * XREFs of ?LogLocalResultClick@CConnectedSearchShellService@@UAGJPBG0W4UI_INPUT_METHOD@@PAUIViewportData@@@Z @ 0x101FA300
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x10110280 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImm_ea_10110280.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __aulldiv @ 0x10127C40 (__aulldiv.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     _McTemplateU0q_EventWriteTransfer@12 @ 0x101A0D59 (_McTemplateU0q_EventWriteTransfer@12.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x101DAE3D (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_101DAE3D.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_53d79c9303a76f9993d986341dcbb65b___ @ 0x101F374F (Windows--Internal--ComTaskPool--QueueTask__lambda_53d79c9303a76f9993d986341dcbb65b___.c)
 *     _lambda_eaea6a3f83f27a4ae7fece5a94ce7dfe_::_lambda_eaea6a3f83f27a4ae7fece5a94ce7dfe__0 @ 0x101F4882 (_lambda_eaea6a3f83f27a4ae7fece5a94ce7dfe_--_lambda_eaea6a3f83f27a4ae7fece5a94ce7dfe__0.c)
 *     _lambda_eaea6a3f83f27a4ae7fece5a94ce7dfe_::__lambda_eaea6a3f83f27a4ae7fece5a94ce7dfe_ @ 0x101F5048 (_lambda_eaea6a3f83f27a4ae7fece5a94ce7dfe_--__lambda_eaea6a3f83f27a4ae7fece5a94ce7dfe_.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AAEJPA_N@Z @ 0x101FE39C (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AAEJPA_N@Z.c)
 *     ?_GetCurrentViewMode@CConnectedSearchShellService@@AAE?AW4VIEWMODE@@XZ @ 0x101FE73F (-_GetCurrentViewMode@CConnectedSearchShellService@@AAE-AW4VIEWMODE@@XZ.c)
 */

int __thiscall CConnectedSearchShellService::LogLocalResultClick(
        void *this,
        int a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        int a5,
        unsigned __int16 *a6)
{
  volatile signed __int32 *v6; // esi
  int v7; // ebx
  unsigned __int64 v8; // rax
  unsigned __int16 *v9; // edi
  int *v10; // eax
  bool v12; // [esp+13h] [ebp-85h] BYREF
  unsigned __int16 *v13; // [esp+14h] [ebp-84h] BYREF
  _FILETIME SystemTimeAsFileTime; // [esp+18h] [ebp-80h] BYREF
  int CurrentViewMode; // [esp+20h] [ebp-78h] BYREF
  int v16; // [esp+24h] [ebp-74h]
  int v17[3]; // [esp+28h] [ebp-70h] BYREF
  char v18; // [esp+34h] [ebp-64h]
  int v19[2]; // [esp+38h] [ebp-60h] BYREF
  unsigned int v20[16]; // [esp+40h] [ebp-58h] BYREF
  int v21[3]; // [esp+80h] [ebp-18h] BYREF
  char v22; // [esp+8Ch] [ebp-Ch]

  v16 = a2;
  v13 = a4;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogLocalClickEventEnter,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v21);
  v6 = (volatile signed __int32 *)(a2 - 52);
  v7 = CConnectedSearchShellService::_EnsureLoggerInitialized((CConnectedSearchShellService *)(a2 - 52), &v12);
  if ( v7 >= 0 && !v12 )
  {
    memset(v21, 0, sizeof(v21));
    v22 = 0;
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           v21,
           a3,
           0xFFFFFFFF);
    if ( v7 >= 0 )
    {
      memset(v17, 0, sizeof(v17));
      v18 = 0;
      v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             v17,
             v13,
             0xFFFFFFFF);
      if ( v7 >= 0 )
      {
        CurrentViewMode = CConnectedSearchShellService::_GetCurrentViewMode(v6);
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        v8 = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710;
        SystemTimeAsFileTime.dwLowDateTime = a2 - 52;
        v19[0] = v8 - 817260544;
        v19[1] = __CFADD__((_DWORD)v8, -817260544) + HIDWORD(v8) - 2712;
        if ( a2 != 52 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::InternalAddRef(v6);
        v9 = a6;
        v13 = a6;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v13);
        v10 = lambda_eaea6a3f83f27a4ae7fece5a94ce7dfe_::_lambda_eaea6a3f83f27a4ae7fece5a94ce7dfe__0(
                (int *)v20,
                (volatile signed __int32 **)&SystemTimeAsFileTime,
                v21,
                v17,
                v19,
                &a5,
                (int *)&v13,
                &CurrentViewMode);
        v7 = Windows::Internal::ComTaskPool::QueueTask__lambda_53d79c9303a76f9993d986341dcbb65b___(
               *(_DWORD *)(v16 + 88),
               (int)v10);
        lambda_eaea6a3f83f27a4ae7fece5a94ce7dfe_::__lambda_eaea6a3f83f27a4ae7fece5a94ce7dfe_(v20);
        if ( v9 )
          (*(void (__thiscall **)(_DWORD, unsigned __int16 *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
        if ( a2 != 52 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release((int)v6);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v17);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v21);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogLocalClickEventExit,
      v7);
  return v7;
}
