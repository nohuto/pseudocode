/*
 * XREFs of ?LogPerfResponseParsed@CConnectedSearchShellService@@UAGJPBG0@Z @ 0x101FAC10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x100A8C90 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x10110280 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImm_ea_10110280.c)
 *     __aulldiv @ 0x10127C40 (__aulldiv.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEHPBGI@Z @ 0x101B51D5 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEHPBG.c)
 *     ??0?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@QAE@ABV012@@Z @ 0x101BFB01 (--0-$MoveOnCopy@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Inter.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x101D8D60 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImme_ea_101D8D60.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x101DAE3D (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_101DAE3D.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_291a14f4128bdd7816530eeff3259e89___ @ 0x101F340F (Windows--Internal--ComTaskPool--QueueTask__lambda_291a14f4128bdd7816530eeff3259e89___.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AAEJPA_N@Z @ 0x101FE39C (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AAEJPA_N@Z.c)
 *     ?GetImpressionGuid@CImpressionData@@QAEJPAPAG@Z @ 0x10210CC0 (-GetImpressionGuid@CImpressionData@@QAEJPAPAG@Z.c)
 *     ?SetInitialPerfData@CImpressionData@@QAEJPBG_K1111_N22@Z @ 0x1021127E (-SetInitialPerfData@CImpressionData@@QAEJPBG_K1111_N22@Z.c)
 *     ?SetPerfLocalReadyToRender@CImpressionData@@QAEX_K@Z @ 0x10211413 (-SetPerfLocalReadyToRender@CImpressionData@@QAEX_K@Z.c)
 */

int __stdcall CConnectedSearchShellService::LogPerfResponseParsed(
        CConnectedSearchShellService *this,
        LPCWCH lpString2,
        unsigned __int16 *a3)
{
  int v3; // ecx
  CImpressionData *v4; // esi
  int ImpressionGuid; // edi
  unsigned __int64 v6; // kr10_8
  int v8; // [esp-8h] [ebp-88h]
  bool v9; // [esp+Fh] [ebp-71h] BYREF
  CImpressionData *v10; // [esp+10h] [ebp-70h] BYREF
  bool v11[4]; // [esp+14h] [ebp-6Ch]
  bool v12[4]; // [esp+18h] [ebp-68h]
  bool v13[4]; // [esp+1Ch] [ebp-64h]
  unsigned int v14; // [esp+20h] [ebp-60h]
  unsigned int v15; // [esp+24h] [ebp-5Ch]
  unsigned int v16; // [esp+28h] [ebp-58h]
  unsigned int v17; // [esp+2Ch] [ebp-54h]
  unsigned int v18; // [esp+30h] [ebp-50h]
  unsigned int v19; // [esp+34h] [ebp-4Ch]
  unsigned int v20; // [esp+38h] [ebp-48h]
  _DWORD v21[3]; // [esp+3Ch] [ebp-44h]
  _FILETIME SystemTimeAsFileTime; // [esp+48h] [ebp-38h] BYREF
  unsigned __int16 *v23; // [esp+50h] [ebp-30h] BYREF
  int v24; // [esp+54h] [ebp-2Ch]
  int v25; // [esp+58h] [ebp-28h]
  char v26; // [esp+5Ch] [ebp-24h]
  int v27; // [esp+60h] [ebp-20h] BYREF
  _DWORD v28[7]; // [esp+64h] [ebp-1Ch] BYREF

  v10 = 0;
  AcquireSRWLockShared((PSRWLOCK)this + 33);
  Microsoft::WRL::ComPtr<IApplicationView>::operator=((int *)&v10, (int *)this + 34);
  v21[0] = *((_DWORD *)this + 37);
  v20 = *((_DWORD *)this + 38);
  v19 = *((_DWORD *)this + 39);
  v18 = *((_DWORD *)this + 40);
  v17 = *((_DWORD *)this + 41);
  v16 = *((_DWORD *)this + 42);
  v15 = *((_DWORD *)this + 43);
  v14 = *((_DWORD *)this + 44);
  v21[1] = *((_DWORD *)this + 45);
  v21[2] = *((_DWORD *)this + 46);
  v13[0] = *((_BYTE *)this + 189);
  v12[0] = *((_BYTE *)this + 190);
  v11[0] = *((_BYTE *)this + 188);
  *((_BYTE *)this + 188) = 0;
  if ( this != (CConnectedSearchShellService *)-132 )
    ReleaseSRWLockShared((PSRWLOCK)this + 33);
  v4 = v10;
  v23 = 0;
  v24 = 0;
  v25 = 0;
  v26 = 0;
  if ( v10 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v23);
    v24 = -1;
    v25 = -1;
    ImpressionGuid = CImpressionData::GetImpressionGuid(v4, &v23);
  }
  else
  {
    ImpressionGuid = -2147023728;
  }
  if ( ImpressionGuid >= 0
    && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
         (const unsigned __int16 **)&v23,
         lpString2,
         v3) == 2 )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    ImpressionGuid = CImpressionData::SetInitialPerfData(
                       v4,
                       a3,
                       __PAIR64__(v20, v21[0]),
                       __PAIR64__(v18, v19),
                       __PAIR64__(v16, v17),
                       *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL,
                       __PAIR64__(v14, v15),
                       v13[0],
                       v12[0],
                       v11[0]);
    if ( ImpressionGuid >= 0 )
    {
      if ( *(_QWORD *)&v21[1] )
        CImpressionData::SetPerfLocalReadyToRender(v4, *(unsigned __int64 *)&v21[1]);
      ImpressionGuid = CConnectedSearchShellService::_EnsureLoggerInitialized(
                         (CConnectedSearchShellService *)((char *)this - 52),
                         &v9);
      if ( ImpressionGuid >= 0 && !v9 )
      {
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        v6 = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL;
        v21[2] = HIDWORD(v6);
        if ( this != (CConnectedSearchShellService *)52 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::InternalAddRef((volatile signed __int32 *)this - 13);
        v27 = (int)this - 52;
        if ( this != (CConnectedSearchShellService *)52 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::AddRef((int)this - 52);
        Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
          v28,
          (int *)&v23);
        v28[6] = v21[2];
        v8 = *((_DWORD *)this + 22);
        v28[5] = v6;
        ImpressionGuid = Windows::Internal::ComTaskPool::QueueTask__lambda_291a14f4128bdd7816530eeff3259e89___(v8, &v27);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v28);
        if ( v27 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(v27);
        if ( this != (CConnectedSearchShellService *)52 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release((int)this - 52);
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v23);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v10);
  return ImpressionGuid;
}
