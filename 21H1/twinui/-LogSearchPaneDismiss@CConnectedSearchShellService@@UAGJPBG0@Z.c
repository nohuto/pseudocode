/*
 * XREFs of ?LogSearchPaneDismiss@CConnectedSearchShellService@@UAGJPBG0@Z @ 0x101FB2E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x10110280 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImm_ea_10110280.c)
 *     __aulldiv @ 0x10127C40 (__aulldiv.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x101DAE3D (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_101DAE3D.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e1b0eaa9d80d7beb336dbd0c954d6d74___ @ 0x101F3C2F (Windows--Internal--ComTaskPool--QueueTask__lambda_e1b0eaa9d80d7beb336dbd0c954d6d74___.c)
 *     _lambda_e1b0eaa9d80d7beb336dbd0c954d6d74_::_lambda_e1b0eaa9d80d7beb336dbd0c954d6d74__0 @ 0x101F4C45 (_lambda_e1b0eaa9d80d7beb336dbd0c954d6d74_--_lambda_e1b0eaa9d80d7beb336dbd0c954d6d74__0.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AAEJPA_N@Z @ 0x101FE39C (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AAEJPA_N@Z.c)
 *     ?SetBatchingMode@CUploadQueueManager@@QAEJ_N@Z @ 0x1020F6D2 (-SetBatchingMode@CUploadQueueManager@@QAEJ_N@Z.c)
 */

int __stdcall CConnectedSearchShellService::LogSearchPaneDismiss(
        CConnectedSearchShellService *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  volatile signed __int32 *v3; // esi
  int v4; // edi
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rax
  volatile signed __int32 **v7; // eax
  volatile signed __int32 *v8; // eax
  bool v10; // [esp+Fh] [ebp-71h] BYREF
  _FILETIME SystemTimeAsFileTime; // [esp+10h] [ebp-70h] BYREF
  volatile signed __int32 *v12[2]; // [esp+18h] [ebp-68h] BYREF
  volatile signed __int32 *v13[2]; // [esp+20h] [ebp-60h] BYREF
  int v14[3]; // [esp+28h] [ebp-58h] BYREF
  char v15; // [esp+34h] [ebp-4Ch]
  int v16[3]; // [esp+38h] [ebp-48h] BYREF
  char v17; // [esp+44h] [ebp-3Ch]
  volatile signed __int32 *v18; // [esp+48h] [ebp-38h] BYREF
  _BYTE v19[36]; // [esp+4Ch] [ebp-34h] BYREF
  _BYTE v20[16]; // [esp+70h] [ebp-10h] BYREF

  v3 = (volatile signed __int32 *)((char *)this - 52);
  v4 = CConnectedSearchShellService::_EnsureLoggerInitialized((CConnectedSearchShellService *)((char *)this - 52), &v10);
  if ( v4 >= 0 && !v10 )
  {
    AcquireSRWLockShared((PSRWLOCK)this + 33);
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v5 = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - *(_QWORD *)((char *)this + 212);
    v12[0] = (volatile signed __int32 *)(v5 - 817260544);
    v10 = *((_BYTE *)this + 208);
    v12[1] = (volatile signed __int32 *)(__CFADD__((_DWORD)v5, -817260544) + HIDWORD(v5) - 2712);
    if ( this != (CConnectedSearchShellService *)-132 )
      ReleaseSRWLockShared((PSRWLOCK)this + 33);
    if ( !v10 )
      v4 = CUploadQueueManager::SetBatchingMode(*((CUploadQueueManager **)this + 62), 0);
    if ( v4 >= 0 )
    {
      memset(v16, 0, sizeof(v16));
      v17 = 0;
      v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             v16,
             a2,
             0xFFFFFFFF);
      if ( v4 >= 0 )
      {
        memset(v14, 0, sizeof(v14));
        v15 = 0;
        v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               v14,
               a3,
               0xFFFFFFFF);
        if ( v4 >= 0 )
        {
          GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
          v6 = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710;
          SystemTimeAsFileTime.dwLowDateTime = (DWORD)this - 52;
          v13[0] = (volatile signed __int32 *)(v6 - 817260544);
          v13[1] = (volatile signed __int32 *)(__CFADD__((_DWORD)v6, -817260544) + HIDWORD(v6) - 2712);
          if ( this != (CConnectedSearchShellService *)52 )
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::InternalAddRef(v3);
          v7 = lambda_e1b0eaa9d80d7beb336dbd0c954d6d74_::_lambda_e1b0eaa9d80d7beb336dbd0c954d6d74__0(
                 &v18,
                 (volatile signed __int32 **)&SystemTimeAsFileTime,
                 v16,
                 v13,
                 v12,
                 v14);
          v4 = Windows::Internal::ComTaskPool::QueueTask__lambda_e1b0eaa9d80d7beb336dbd0c954d6d74___(
                 *((_DWORD *)this + 22),
                 (int)v7);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v20);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v19);
          v8 = v18;
          if ( v18 )
          {
            v18 = 0;
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release((int)v8);
          }
          if ( this != (CConnectedSearchShellService *)52 )
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release((int)v3);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v14);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v16);
    }
  }
  return v4;
}
