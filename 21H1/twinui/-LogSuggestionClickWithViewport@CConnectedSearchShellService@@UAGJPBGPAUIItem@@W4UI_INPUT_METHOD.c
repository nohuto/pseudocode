/*
 * XREFs of ?LogSuggestionClickWithViewport@CConnectedSearchShellService@@UAGJPBGPAUIItem@@W4UI_INPUT_METHOD@@PAUIViewportData@@@Z @ 0x101FB810
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x10110280 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImm_ea_10110280.c)
 *     __aulldiv @ 0x10127C40 (__aulldiv.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x101DAE3D (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_101DAE3D.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_0fa5c6533db4df2229a12c4cd5d5dda3___ @ 0x101F32D7 (Windows--Internal--ComTaskPool--QueueTask__lambda_0fa5c6533db4df2229a12c4cd5d5dda3___.c)
 *     _lambda_0fa5c6533db4df2229a12c4cd5d5dda3_::_lambda_0fa5c6533db4df2229a12c4cd5d5dda3__0 @ 0x101F41F0 (_lambda_0fa5c6533db4df2229a12c4cd5d5dda3_--_lambda_0fa5c6533db4df2229a12c4cd5d5dda3__0.c)
 *     _lambda_0fa5c6533db4df2229a12c4cd5d5dda3_::__lambda_0fa5c6533db4df2229a12c4cd5d5dda3_ @ 0x101F4F25 (_lambda_0fa5c6533db4df2229a12c4cd5d5dda3_--__lambda_0fa5c6533db4df2229a12c4cd5d5dda3_.c)
 *     ?GetUILanguage@CConnectedSearchShellService@@UAGJPAPAG@Z @ 0x101F8AD0 (-GetUILanguage@CConnectedSearchShellService@@UAGJPAPAG@Z.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AAEJPA_N@Z @ 0x101FE39C (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AAEJPA_N@Z.c)
 *     ?_GetCurrentViewMode@CConnectedSearchShellService@@AAE?AW4VIEWMODE@@XZ @ 0x101FE73F (-_GetCurrentViewMode@CConnectedSearchShellService@@AAE-AW4VIEWMODE@@XZ.c)
 */

int __stdcall CConnectedSearchShellService::LogSuggestionClickWithViewport(
        int a1,
        unsigned __int16 *a2,
        int a3,
        int a4,
        int a5)
{
  volatile signed __int32 *v5; // esi
  int UILanguage; // ebx
  unsigned __int64 v7; // rax
  int *v8; // eax
  bool v10; // [esp+13h] [ebp-7Dh] BYREF
  int v11; // [esp+14h] [ebp-7Ch] BYREF
  int v12; // [esp+18h] [ebp-78h] BYREF
  int CurrentViewMode; // [esp+1Ch] [ebp-74h] BYREF
  _FILETIME SystemTimeAsFileTime; // [esp+20h] [ebp-70h] BYREF
  int v15[2]; // [esp+28h] [ebp-68h] BYREF
  unsigned __int16 *v16; // [esp+30h] [ebp-60h] BYREF
  int v17; // [esp+34h] [ebp-5Ch]
  int v18; // [esp+38h] [ebp-58h]
  char v19; // [esp+3Ch] [ebp-54h]
  int v20[3]; // [esp+40h] [ebp-50h] BYREF
  char v21; // [esp+4Ch] [ebp-44h]
  int v22[16]; // [esp+50h] [ebp-40h] BYREF

  v5 = (volatile signed __int32 *)(a1 - 52);
  UILanguage = CConnectedSearchShellService::_EnsureLoggerInitialized((CConnectedSearchShellService *)(a1 - 52), &v10);
  if ( UILanguage >= 0 && !v10 )
  {
    memset(v20, 0, sizeof(v20));
    v21 = 0;
    UILanguage = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   v20,
                   a2,
                   0xFFFFFFFF);
    if ( UILanguage >= 0 )
    {
      v16 = 0;
      v17 = 0;
      v18 = 0;
      v19 = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v16);
      v17 = -1;
      v18 = -1;
      UILanguage = CConnectedSearchShellService::GetUILanguage((CConnectedSearchShellService *)(a1 + 8), &v16);
      if ( UILanguage >= 0 )
      {
        CurrentViewMode = CConnectedSearchShellService::_GetCurrentViewMode(v5);
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        v7 = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710;
        SystemTimeAsFileTime.dwLowDateTime = a1 - 52;
        v15[0] = v7 - 817260544;
        v15[1] = __CFADD__((_DWORD)v7, -817260544) + HIDWORD(v7) - 2712;
        if ( a1 != 52 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::InternalAddRef(v5);
        v12 = a5;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v12);
        v11 = a3;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v11);
        v8 = lambda_0fa5c6533db4df2229a12c4cd5d5dda3_::_lambda_0fa5c6533db4df2229a12c4cd5d5dda3__0(
               v22,
               (volatile signed __int32 **)&SystemTimeAsFileTime,
               (int *)&v16,
               v20,
               &v11,
               v15,
               &a4,
               &v12,
               &CurrentViewMode);
        UILanguage = Windows::Internal::ComTaskPool::QueueTask__lambda_0fa5c6533db4df2229a12c4cd5d5dda3___(
                       *(_DWORD *)(a1 + 92),
                       (int)v8);
        lambda_0fa5c6533db4df2229a12c4cd5d5dda3_::__lambda_0fa5c6533db4df2229a12c4cd5d5dda3_(v22);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
        if ( a5 )
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)a5 + 8))(*(_DWORD *)(*(_DWORD *)a5 + 8), a5);
        if ( a1 != 52 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release((int)v5);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v16);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v20);
  }
  return UILanguage;
}
