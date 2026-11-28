/*
 * XREFs of ?LogLocalRankerData@CConnectedSearchShellService@@UAGJPBGPAUIObjectArray@@N1@Z @ 0x101FA1D0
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
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_20ede56c8ca434fd883d08d51ce4d8f5___ @ 0x101F33A7 (Windows--Internal--ComTaskPool--QueueTask__lambda_20ede56c8ca434fd883d08d51ce4d8f5___.c)
 *     _lambda_20ede56c8ca434fd883d08d51ce4d8f5_::_lambda_20ede56c8ca434fd883d08d51ce4d8f5__0 @ 0x101F438A (_lambda_20ede56c8ca434fd883d08d51ce4d8f5_--_lambda_20ede56c8ca434fd883d08d51ce4d8f5__0.c)
 *     _lambda_20ede56c8ca434fd883d08d51ce4d8f5_::__lambda_20ede56c8ca434fd883d08d51ce4d8f5_ @ 0x101F4FA6 (_lambda_20ede56c8ca434fd883d08d51ce4d8f5_--__lambda_20ede56c8ca434fd883d08d51ce4d8f5_.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AAEJPA_N@Z @ 0x101FE39C (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AAEJPA_N@Z.c)
 */

int __stdcall CConnectedSearchShellService::LogLocalRankerData(
        CConnectedSearchShellService *this,
        unsigned __int16 *a2,
        struct IObjectArray *a3,
        double a4,
        struct IObjectArray *a5)
{
  volatile signed __int32 *v5; // esi
  int v6; // edi
  unsigned __int64 v7; // rax
  volatile signed __int32 **v8; // eax
  bool v10; // [esp+Fh] [ebp-61h] BYREF
  CEnumerableObjectCollection *v11; // [esp+10h] [ebp-60h] BYREF
  CEnumerableObjectCollection *v12; // [esp+14h] [ebp-5Ch] BYREF
  _FILETIME SystemTimeAsFileTime; // [esp+18h] [ebp-58h] BYREF
  volatile signed __int32 *v14[2]; // [esp+20h] [ebp-50h] BYREF
  int v15[3]; // [esp+28h] [ebp-48h] BYREF
  char v16; // [esp+34h] [ebp-3Ch]
  CEnumerableObjectCollection *v17[14]; // [esp+38h] [ebp-38h] BYREF

  v5 = (volatile signed __int32 *)((char *)this - 52);
  v6 = CConnectedSearchShellService::_EnsureLoggerInitialized((CConnectedSearchShellService *)((char *)this - 52), &v10);
  if ( v6 >= 0 && !v10 )
  {
    memset(v15, 0, sizeof(v15));
    v16 = 0;
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           v15,
           a2,
           0xFFFFFFFF);
    if ( v6 >= 0 )
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      v7 = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710;
      SystemTimeAsFileTime.dwLowDateTime = (DWORD)this - 52;
      v14[0] = (volatile signed __int32 *)(v7 - 817260544);
      v14[1] = (volatile signed __int32 *)(__CFADD__((_DWORD)v7, -817260544) + HIDWORD(v7) - 2712);
      if ( this != (CConnectedSearchShellService *)52 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::InternalAddRef(v5);
      v12 = (CEnumerableObjectCollection *)a3;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v12);
      v11 = (CEnumerableObjectCollection *)a5;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v11);
      v8 = lambda_20ede56c8ca434fd883d08d51ce4d8f5_::_lambda_20ede56c8ca434fd883d08d51ce4d8f5__0(
             (volatile signed __int32 **)v17,
             (volatile signed __int32 **)&SystemTimeAsFileTime,
             v15,
             v14,
             (volatile signed __int32 **)&v12,
             &a4,
             (volatile signed __int32 **)&v11);
      v6 = Windows::Internal::ComTaskPool::QueueTask__lambda_20ede56c8ca434fd883d08d51ce4d8f5___(
             *((_DWORD *)this + 22),
             (int)v8);
      lambda_20ede56c8ca434fd883d08d51ce4d8f5_::__lambda_20ede56c8ca434fd883d08d51ce4d8f5_(v17);
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v11);
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v12);
      if ( this != (CConnectedSearchShellService *)52 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release((int)v5);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v15);
  }
  return v6;
}
