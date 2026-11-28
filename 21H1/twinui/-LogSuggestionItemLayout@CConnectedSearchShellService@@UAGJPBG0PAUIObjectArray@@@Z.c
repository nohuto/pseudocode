/*
 * XREFs of ?LogSuggestionItemLayout@CConnectedSearchShellService@@UAGJPBG0PAUIObjectArray@@@Z @ 0x101FBB80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x10110280 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImm_ea_10110280.c)
 *     __aulldiv @ 0x10127C40 (__aulldiv.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x101DAE3D (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_101DAE3D.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_12defbf266a79c170a0014c5616a0180___ @ 0x101F333F (Windows--Internal--ComTaskPool--QueueTask__lambda_12defbf266a79c170a0014c5616a0180___.c)
 *     _lambda_12defbf266a79c170a0014c5616a0180_::_lambda_12defbf266a79c170a0014c5616a0180__0 @ 0x101F42C7 (_lambda_12defbf266a79c170a0014c5616a0180_--_lambda_12defbf266a79c170a0014c5616a0180__0.c)
 *     _lambda_12defbf266a79c170a0014c5616a0180_::__lambda_12defbf266a79c170a0014c5616a0180_ @ 0x101F4F70 (_lambda_12defbf266a79c170a0014c5616a0180_--__lambda_12defbf266a79c170a0014c5616a0180_.c)
 *     ?GetUILanguage@CConnectedSearchShellService@@UAGJPAPAG@Z @ 0x101F8AD0 (-GetUILanguage@CConnectedSearchShellService@@UAGJPAPAG@Z.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AAEJPA_N@Z @ 0x101FE39C (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AAEJPA_N@Z.c)
 */

int __stdcall CConnectedSearchShellService::LogSuggestionItemLayout(
        CConnectedSearchShellService *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        struct IObjectArray *a4)
{
  volatile signed __int32 *v4; // esi
  int UILanguage; // edi
  unsigned __int64 v6; // rax
  int *v7; // eax
  bool v9; // [esp+13h] [ebp-8Dh] BYREF
  CEnumerableObjectCollection *v10; // [esp+14h] [ebp-8Ch] BYREF
  _FILETIME SystemTimeAsFileTime; // [esp+18h] [ebp-88h] BYREF
  unsigned __int16 *v12; // [esp+20h] [ebp-80h] BYREF
  int v13; // [esp+24h] [ebp-7Ch]
  int v14; // [esp+28h] [ebp-78h]
  char v15; // [esp+2Ch] [ebp-74h]
  int v16[3]; // [esp+30h] [ebp-70h] BYREF
  char v17; // [esp+3Ch] [ebp-64h]
  int v18[3]; // [esp+40h] [ebp-60h] BYREF
  char v19; // [esp+4Ch] [ebp-54h]
  int v20[2]; // [esp+50h] [ebp-50h] BYREF
  CEnumerableObjectCollection *v21[18]; // [esp+58h] [ebp-48h] BYREF

  v4 = (volatile signed __int32 *)((char *)this - 52);
  UILanguage = CConnectedSearchShellService::_EnsureLoggerInitialized(
                 (CConnectedSearchShellService *)((char *)this - 52),
                 &v9);
  if ( UILanguage >= 0 && !v9 )
  {
    memset(v18, 0, sizeof(v18));
    v19 = 0;
    UILanguage = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   v18,
                   a2,
                   0xFFFFFFFF);
    if ( UILanguage >= 0 )
    {
      memset(v16, 0, sizeof(v16));
      v17 = 0;
      UILanguage = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                     v16,
                     a3,
                     0xFFFFFFFF);
      if ( UILanguage >= 0 )
      {
        v12 = 0;
        v13 = 0;
        v14 = 0;
        v15 = 0;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v12);
        v13 = -1;
        v14 = -1;
        UILanguage = CConnectedSearchShellService::GetUILanguage(
                       (CConnectedSearchShellService *)((char *)this + 8),
                       &v12);
        if ( UILanguage >= 0 )
        {
          GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
          v6 = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710;
          SystemTimeAsFileTime.dwLowDateTime = (DWORD)this - 52;
          v20[0] = v6 - 817260544;
          v20[1] = __CFADD__((_DWORD)v6, -817260544) + HIDWORD(v6) - 2712;
          if ( this != (CConnectedSearchShellService *)52 )
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::InternalAddRef(v4);
          v10 = (CEnumerableObjectCollection *)a4;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v10);
          v7 = lambda_12defbf266a79c170a0014c5616a0180_::_lambda_12defbf266a79c170a0014c5616a0180__0(
                 (int *)v21,
                 (volatile signed __int32 **)&SystemTimeAsFileTime,
                 v18,
                 v16,
                 (int *)&v12,
                 v20,
                 (int *)&v10);
          UILanguage = Windows::Internal::ComTaskPool::QueueTask__lambda_12defbf266a79c170a0014c5616a0180___(
                         *((_DWORD *)this + 23),
                         (int)v7);
          lambda_12defbf266a79c170a0014c5616a0180_::__lambda_12defbf266a79c170a0014c5616a0180_(v21);
          Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v10);
          if ( this != (CConnectedSearchShellService *)52 )
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release((int)v4);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v12);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v16);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v18);
  }
  return UILanguage;
}
