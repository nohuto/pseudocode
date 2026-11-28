/*
 * XREFs of ?UploadParsingErrorsForQuery@CConnectedSearchShellService@@UAGJPBG0JPAUIStream@@@Z @ 0x101FD900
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
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_30d8260eb96b211d683296becd4f59ad___ @ 0x101F3547 (Windows--Internal--ComTaskPool--QueueTask__lambda_30d8260eb96b211d683296becd4f59ad___.c)
 *     _lambda_30d8260eb96b211d683296becd4f59ad_::_lambda_30d8260eb96b211d683296becd4f59ad__0 @ 0x101F45EE (_lambda_30d8260eb96b211d683296becd4f59ad_--_lambda_30d8260eb96b211d683296becd4f59ad__0.c)
 *     _lambda_30d8260eb96b211d683296becd4f59ad_::__lambda_30d8260eb96b211d683296becd4f59ad_ @ 0x101F500A (_lambda_30d8260eb96b211d683296becd4f59ad_--__lambda_30d8260eb96b211d683296becd4f59ad_.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AAEJPA_N@Z @ 0x101FE39C (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AAEJPA_N@Z.c)
 *     ?_FindMatchingActiveImpression@CConnectedSearchShellService@@AAEJPBGPAPAVCImpressionData@@@Z @ 0x101FE5CD (-_FindMatchingActiveImpression@CConnectedSearchShellService@@AAEJPBGPAPAVCImpressionData@@@Z.c)
 *     ?GetErrorTracingData@CImpressionData@@QAEJPAPAG@Z @ 0x10210BFE (-GetErrorTracingData@CImpressionData@@QAEJPAPAG@Z.c)
 *     ?GetParsingErrors@CImpressionData@@QAEJPAPAUIJsonArray@Json@Data@Windows@@@Z @ 0x10210D35 (-GetParsingErrors@CImpressionData@@QAEJPAPAUIJsonArray@Json@Data@Windows@@@Z.c)
 */

int __thiscall CConnectedSearchShellService::UploadParsingErrorsForQuery(
        void *ecx0,
        CConnectedSearchShellService *this,
        unsigned __int16 *lpString2,
        unsigned __int16 *a4,
        int a5,
        struct IStream *a6)
{
  CConnectedSearchShellService *v6; // esi
  int MatchingActiveImpression; // edi
  int *v8; // eax
  bool v10; // [esp+Fh] [ebp-A9h] BYREF
  struct Windows::Data::Json::IJsonArray *v11; // [esp+10h] [ebp-A8h] BYREF
  CImpressionData *v12; // [esp+14h] [ebp-A4h] BYREF
  unsigned __int16 *v13; // [esp+18h] [ebp-A0h] BYREF
  _FILETIME SystemTimeAsFileTime; // [esp+1Ch] [ebp-9Ch] BYREF
  unsigned __int16 *v15; // [esp+24h] [ebp-94h] BYREF
  int v16; // [esp+28h] [ebp-90h]
  int v17; // [esp+2Ch] [ebp-8Ch]
  char v18; // [esp+30h] [ebp-88h]
  CConnectedSearchShellService *v19; // [esp+34h] [ebp-84h]
  int v20[3]; // [esp+38h] [ebp-80h] BYREF
  char v21; // [esp+44h] [ebp-74h]
  unsigned __int64 v22; // [esp+48h] [ebp-70h] BYREF
  int v23[20]; // [esp+50h] [ebp-68h] BYREF
  int v24[3]; // [esp+A0h] [ebp-18h] BYREF
  char v25; // [esp+ACh] [ebp-Ch]

  v19 = this;
  v13 = a4;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogParsingErrorEventEnter,
      (int)ecx0,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v24);
  v6 = (CConnectedSearchShellService *)((char *)this - 52);
  MatchingActiveImpression = CConnectedSearchShellService::_EnsureLoggerInitialized(
                               (CConnectedSearchShellService *)((char *)this - 52),
                               &v10);
  if ( MatchingActiveImpression >= 0 && !v10 )
  {
    memset(v24, 0, sizeof(v24));
    v25 = 0;
    MatchingActiveImpression = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                 v24,
                                 lpString2,
                                 0xFFFFFFFF);
    if ( MatchingActiveImpression >= 0 )
    {
      v12 = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v12);
      MatchingActiveImpression = CConnectedSearchShellService::_FindMatchingActiveImpression(
                                   v6,
                                   (LPCWCH)lpString2,
                                   &v12);
      if ( MatchingActiveImpression >= 0 )
      {
        v15 = 0;
        v16 = 0;
        v17 = 0;
        v18 = 0;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v15);
        v16 = -1;
        v17 = -1;
        MatchingActiveImpression = CImpressionData::GetErrorTracingData(v12, &v15);
        if ( MatchingActiveImpression >= 0 )
        {
          v11 = 0;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v11);
          MatchingActiveImpression = CImpressionData::GetParsingErrors(v12, &v11);
          if ( MatchingActiveImpression >= 0 && (a5 < 0 || v11) )
          {
            GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
            v22 = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL;
            SystemTimeAsFileTime.dwLowDateTime = (DWORD)a6;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&SystemTimeAsFileTime);
            memset(v20, 0, sizeof(v20));
            v21 = 0;
            MatchingActiveImpression = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                         v20,
                                         v13,
                                         0xFFFFFFFF);
            if ( MatchingActiveImpression >= 0 )
            {
              v13 = (unsigned __int16 *)((char *)this - 52);
              if ( this != (CConnectedSearchShellService *)52 )
                Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::InternalAddRef((volatile signed __int32 *)v6);
              v8 = lambda_30d8260eb96b211d683296becd4f59ad_::_lambda_30d8260eb96b211d683296becd4f59ad__0(
                     v23,
                     (volatile signed __int32 **)&v13,
                     v24,
                     (int *)&v22,
                     v20,
                     (int *)&SystemTimeAsFileTime,
                     (int *)&v15,
                     &a5,
                     (int *)&v11);
              MatchingActiveImpression = Windows::Internal::ComTaskPool::QueueTask__lambda_30d8260eb96b211d683296becd4f59ad___(
                                           *((_DWORD *)v19 + 22),
                                           (int)v8);
              lambda_30d8260eb96b211d683296becd4f59ad_::__lambda_30d8260eb96b211d683296becd4f59ad_(v23);
              if ( this != (CConnectedSearchShellService *)52 )
                Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release((int)v6);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v20);
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&SystemTimeAsFileTime);
          }
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v11);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v15);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v12);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v24);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogParsingErrorEventExit,
      MatchingActiveImpression);
  return MatchingActiveImpression;
}
