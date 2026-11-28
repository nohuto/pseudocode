/*
 * XREFs of ?LogHttpError@CConnectedSearchShellService@@UAGJPBG0JPAUIStream@@@Z @ 0x101F9CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x10110280 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImm_ea_10110280.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __aulldiv @ 0x10127C40 (__aulldiv.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     _McTemplateU0q_EventWriteTransfer@12 @ 0x101A0D59 (_McTemplateU0q_EventWriteTransfer@12.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x101DAE3D (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_101DAE3D.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_839601f7a0551d9f6c6f5e11bf11cb0c___ @ 0x101F3887 (Windows--Internal--ComTaskPool--QueueTask__lambda_839601f7a0551d9f6c6f5e11bf11cb0c___.c)
 *     _lambda_839601f7a0551d9f6c6f5e11bf11cb0c_::_lambda_839601f7a0551d9f6c6f5e11bf11cb0c__0 @ 0x101F4A0F (_lambda_839601f7a0551d9f6c6f5e11bf11cb0c_--_lambda_839601f7a0551d9f6c6f5e11bf11cb0c__0.c)
 *     _lambda_839601f7a0551d9f6c6f5e11bf11cb0c_::__lambda_839601f7a0551d9f6c6f5e11bf11cb0c_ @ 0x101F508B (_lambda_839601f7a0551d9f6c6f5e11bf11cb0c_--__lambda_839601f7a0551d9f6c6f5e11bf11cb0c_.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AAEJPA_N@Z @ 0x101FE39C (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AAEJPA_N@Z.c)
 *     ?_FindMatchingActiveImpression@CConnectedSearchShellService@@AAEJPBGPAPAVCImpressionData@@@Z @ 0x101FE5CD (-_FindMatchingActiveImpression@CConnectedSearchShellService@@AAEJPBGPAPAVCImpressionData@@@Z.c)
 *     ?GetErrorTracingData@CImpressionData@@QAEJPAPAG@Z @ 0x10210BFE (-GetErrorTracingData@CImpressionData@@QAEJPAPAG@Z.c)
 */

int __thiscall CConnectedSearchShellService::LogHttpError(
        void *ecx0,
        CConnectedSearchShellService *this,
        unsigned __int16 *lpString2,
        unsigned __int16 *a4,
        int a5,
        struct IStream *a6)
{
  CConnectedSearchShellService *v6; // esi
  int v7; // edi
  int *v8; // eax
  bool v10; // [esp+13h] [ebp-9Dh] BYREF
  unsigned __int16 *v11; // [esp+14h] [ebp-9Ch] BYREF
  CImpressionData *v12; // [esp+18h] [ebp-98h] BYREF
  _FILETIME SystemTimeAsFileTime; // [esp+1Ch] [ebp-94h] BYREF
  unsigned __int16 *v14; // [esp+24h] [ebp-8Ch] BYREF
  int v15; // [esp+28h] [ebp-88h]
  int v16; // [esp+2Ch] [ebp-84h]
  char v17; // [esp+30h] [ebp-80h]
  CConnectedSearchShellService *v18; // [esp+34h] [ebp-7Ch]
  int v19[3]; // [esp+38h] [ebp-78h] BYREF
  char v20; // [esp+44h] [ebp-6Ch]
  unsigned __int64 v21; // [esp+48h] [ebp-68h] BYREF
  int v22[18]; // [esp+50h] [ebp-60h] BYREF
  int v23[3]; // [esp+98h] [ebp-18h] BYREF
  char v24; // [esp+A4h] [ebp-Ch]

  v18 = this;
  v11 = a4;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogHttpErrorEventEnter,
      (int)ecx0,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v23);
  v6 = (CConnectedSearchShellService *)((char *)this - 52);
  v7 = CConnectedSearchShellService::_EnsureLoggerInitialized((CConnectedSearchShellService *)((char *)this - 52), &v10);
  if ( v7 >= 0 && !v10 )
  {
    memset(v23, 0, sizeof(v23));
    v24 = 0;
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           v23,
           v11,
           0xFFFFFFFF);
    if ( v7 >= 0 )
    {
      memset(v19, 0, sizeof(v19));
      v20 = 0;
      v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             v19,
             lpString2,
             0xFFFFFFFF);
      if ( v7 >= 0 )
      {
        v14 = 0;
        v15 = 0;
        v16 = 0;
        v17 = 0;
        v12 = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v12);
        if ( CConnectedSearchShellService::_FindMatchingActiveImpression(v6, (LPCWCH)lpString2, &v12) >= 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v14);
          v15 = -1;
          v16 = -1;
          CImpressionData::GetErrorTracingData(v12, &v14);
        }
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        v21 = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL;
        v11 = (unsigned __int16 *)a6;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v11);
        SystemTimeAsFileTime.dwLowDateTime = (DWORD)this - 52;
        if ( this != (CConnectedSearchShellService *)52 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::InternalAddRef((volatile signed __int32 *)v6);
        v8 = lambda_839601f7a0551d9f6c6f5e11bf11cb0c_::_lambda_839601f7a0551d9f6c6f5e11bf11cb0c__0(
               v22,
               (volatile signed __int32 **)&SystemTimeAsFileTime,
               v19,
               (int *)&v21,
               v23,
               (int *)&v11,
               (int *)&v14,
               &a5);
        v7 = Windows::Internal::ComTaskPool::QueueTask__lambda_839601f7a0551d9f6c6f5e11bf11cb0c___(
               *((_DWORD *)v18 + 22),
               (int)v8);
        lambda_839601f7a0551d9f6c6f5e11bf11cb0c_::__lambda_839601f7a0551d9f6c6f5e11bf11cb0c_(v22);
        if ( this != (CConnectedSearchShellService *)52 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release((int)v6);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v11);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v12);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v14);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v19);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v23);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogHttpErrorEventExit,
      v7);
  return v7;
}
