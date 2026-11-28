/*
 * XREFs of ?LogPerfResponseParsed@CConnectedSearchShellService@@UEAAJPEBG0@Z @ 0x1801AAF50
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18000858C (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B5C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180088CE0 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800935B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_1800935B0.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIBroadcastDVRComponent@@UIBroadcastDVRCommand@@VCImmersiveShellComponentWithGITSite@@UIImmersiveApplicationNotification@@UIApplicationViewChangeListener@@UIImmersiveWindowMessageNotification@@UIImmersiveSessionIdleNotification@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveShellHookNotification@@UIGameBarWatchDogCallback@@UIPrivilegedOperationsConsumer@@UIGameFocusNotificationService@@VFtmBase@23@@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18017C4D0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$Im_ea_18017C4D0.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18017F984 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_18017F984.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_3294d8b7644e0364ec831c5114aff43b___ @ 0x1801A0DD4 (Windows--Internal--ComTaskPool--QueueTask__lambda_3294d8b7644e0364ec831c5114aff43b___.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x1801AF4CC (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z @ 0x1801C7338 (-GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z.c)
 *     ?SetInitialPerfData@CImpressionData@@QEAAJPEBG_K1111_N22@Z @ 0x1801C7AE0 (-SetInitialPerfData@CImpressionData@@QEAAJPEBG_K1111_N22@Z.c)
 *     ?SetPerfLocalReadyToRender@CImpressionData@@QEAAX_K@Z @ 0x1801C7D54 (-SetPerfLocalReadyToRender@CImpressionData@@QEAAX_K@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogPerfResponseParsed(
        CConnectedSearchShellService *this,
        const WCHAR *a2,
        unsigned __int16 *a3)
{
  RTL_SRWLOCK *v3; // rbx
  unsigned __int64 v6; // r12
  CImpressionData *v7; // rbx
  LPCWCH v8; // r14
  __int64 v9; // r13
  int ImpressionGuid; // eax
  int v11; // edi
  const WCHAR *v12; // rcx
  __int64 v13; // rax
  int v14; // r9d
  __int64 dwLowDateTime; // rcx
  volatile int *v16; // rdx
  unsigned __int64 v17; // rdi
  unsigned int v18; // r8d
  volatile int *v19; // rdx
  char v21; // [rsp+50h] [rbp-69h]
  RTL_SRWLOCK *v22; // [rsp+58h] [rbp-61h] BYREF
  CImpressionData *v23; // [rsp+60h] [rbp-59h] BYREF
  LPCWCH lpString1; // [rsp+68h] [rbp-51h] BYREF
  int cchCount1[2]; // [rsp+70h] [rbp-49h]
  __int64 v26; // [rsp+78h] [rbp-41h]
  char v27; // [rsp+80h] [rbp-39h]
  _FILETIME SystemTimeAsFileTime; // [rsp+88h] [rbp-31h] BYREF
  unsigned __int64 v29; // [rsp+90h] [rbp-29h]
  unsigned __int64 v30; // [rsp+98h] [rbp-21h]
  unsigned __int64 v31; // [rsp+A0h] [rbp-19h]
  unsigned __int64 v32; // [rsp+A8h] [rbp-11h]
  __int64 v33; // [rsp+B0h] [rbp-9h] BYREF
  _QWORD v34[3]; // [rsp+B8h] [rbp-1h] BYREF
  char v35; // [rsp+D0h] [rbp+17h]
  unsigned __int64 v36; // [rsp+D8h] [rbp+1Fh]
  _FILETIME v37; // [rsp+120h] [rbp+67h] BYREF
  unsigned __int16 *v38; // [rsp+130h] [rbp+77h]
  _FILETIME v39; // [rsp+138h] [rbp+7Fh]

  v38 = a3;
  v23 = 0LL;
  v3 = (RTL_SRWLOCK *)((char *)this + 224);
  AcquireSRWLockShared((PSRWLOCK)this + 28);
  v22 = v3;
  Microsoft::WRL::ComPtr<ISnappedWindow>::operator=((__int64 *)&v23, (__int64 *)this + 29);
  v6 = *((_QWORD *)this + 35);
  v32 = *((_QWORD *)this + 31);
  v31 = *((_QWORD *)this + 32);
  v30 = *((_QWORD *)this + 33);
  v29 = *((_QWORD *)this + 34);
  v21 = *((_BYTE *)this + 289);
  LOBYTE(v39.dwLowDateTime) = *((_BYTE *)this + 290);
  LOBYTE(v37.dwLowDateTime) = *((_BYTE *)this + 288);
  *((_BYTE *)this + 288) = 0;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v22);
  v7 = v23;
  lpString1 = 0LL;
  v8 = 0LL;
  *(_QWORD *)cchCount1 = 0LL;
  v9 = 0LL;
  v26 = 0LL;
  v27 = 0;
  if ( v23 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
    *(_QWORD *)cchCount1 = -1LL;
    v26 = -1LL;
    ImpressionGuid = CImpressionData::GetImpressionGuid(v7, (unsigned __int16 **)&lpString1);
    v9 = *(_QWORD *)cchCount1;
    v11 = ImpressionGuid;
    v8 = lpString1;
  }
  else
  {
    v11 = -2147023728;
  }
  if ( v11 >= 0 )
  {
    v12 = (const WCHAR *)&word_1804A34A3[1];
    LODWORD(v13) = v9;
    v14 = -(a2 != 0LL);
    if ( !a2 )
      a2 = (const WCHAR *)&word_1804A34A3[1];
    if ( v9 == -1 )
    {
      if ( v8 )
      {
        v13 = -1LL;
        do
          ++v13;
        while ( v8[v13] );
      }
      else
      {
        LODWORD(v13) = 0;
      }
    }
    if ( v8 )
      v12 = v8;
    if ( CompareStringOrdinal(v12, v13, a2, v14, 0) == 2 )
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      v22 = (RTL_SRWLOCK *)SystemTimeAsFileTime;
      v11 = CImpressionData::SetInitialPerfData(
              v7,
              v38,
              v32,
              v31,
              v30,
              *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL,
              v29,
              v21,
              v39.dwLowDateTime,
              v37.dwLowDateTime);
      if ( v11 >= 0 )
      {
        if ( v6 )
          CImpressionData::SetPerfLocalReadyToRender(v7, v6);
        v11 = CConnectedSearchShellService::_EnsureLoggerInitialized(
                (CConnectedSearchShellService *)((char *)this - 104),
                (bool *)&v37);
        if ( v11 >= 0 && !LOBYTE(v37.dwLowDateTime) )
        {
          GetSystemTimeAsFileTime(&v37);
          dwLowDateTime = v37.dwLowDateTime;
          v39 = v37;
          v16 = (volatile int *)((*(unsigned __int64 *)&v37 * (unsigned __int128)0x346DC5D63886594BuLL) >> 64);
          v17 = *(unsigned __int64 *)&v37 / 0x2710 - 11644473600000LL;
          if ( this != (CConnectedSearchShellService *)104 )
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::InternalAddRef(
              (__int64)this - 104,
              v16);
          v33 = (__int64)this - 104;
          if ( this != (CConnectedSearchShellService *)104 )
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,IGameFocusNotificationService,Microsoft::WRL::FtmBase>>::AddRef((__int64)this - 104);
          v18 = *((_DWORD *)this + 42);
          v34[2] = v26;
          v34[1] = v9;
          lpString1 = 0LL;
          v26 = 0LL;
          *(_QWORD *)cchCount1 = 0LL;
          v34[0] = v8;
          v35 = 0;
          v27 = 1;
          v36 = v17;
          v11 = Windows::Internal::ComTaskPool::QueueTask__lambda_3294d8b7644e0364ec831c5114aff43b___(
                  dwLowDateTime,
                  (__int64)v16,
                  v18,
                  (__int64)&v33);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v34);
          if ( v33 )
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(
              v33,
              v19);
          if ( this != (CConnectedSearchShellService *)104 )
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(
              (__int64)this - 104,
              v19);
        }
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  return (unsigned int)v11;
}
