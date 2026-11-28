/*
 * XREFs of ?SetLastWebQueryResponse@CConnectedSearchShellService@@UAGJPAUIStream@@PBGPAUINamedPropertyStore@@I@Z @ 0x101FD310
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x10110280 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImm_ea_10110280.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x101D8D60 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImme_ea_101D8D60.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x101DAE3D (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_101DAE3D.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_dc2f1578dabf8d2afc333c912c62d707___ @ 0x101F3B5F (Windows--Internal--ComTaskPool--QueueTask__lambda_dc2f1578dabf8d2afc333c912c62d707___.c)
 *     ?CopyNamedPropertyStore@@YGJPAUINamedPropertyStore@@0@Z @ 0x101F7A1B (-CopyNamedPropertyStore@@YGJPAUINamedPropertyStore@@0@Z.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AAEJPA_N@Z @ 0x101FE39C (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AAEJPA_N@Z.c)
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AAEJPAPAVCImpressionData@@@Z @ 0x101FE6DC (-_GetActiveSRVImpressionData@CConnectedSearchShellService@@AAEJPAPAVCImpressionData@@@Z.c)
 *     ?SetInitialQueryResponseInfo@CImpressionData@@QAEJPAUIStream@@PBGPAUINamedPropertyStore@@@Z @ 0x10211313 (-SetInitialQueryResponseInfo@CImpressionData@@QAEJPAUIStream@@PBGPAUINamedPropertyStore@@@Z.c)
 */

HRESULT __stdcall CConnectedSearchShellService::SetLastWebQueryResponse(
        CConnectedSearchShellService *this,
        struct IStream *a2,
        unsigned __int16 *a3,
        struct INamedPropertyStore *a4,
        unsigned int a5)
{
  CConnectedSearchShellService *v5; // edi
  CConnectedSearchShellService *v6; // esi
  HRESULT ActiveSRVImpressionData; // ebx
  void *ppv; // [esp+Ch] [ebp-10h] BYREF
  int v10; // [esp+10h] [ebp-Ch] BYREF
  struct CImpressionData *v11; // [esp+14h] [ebp-8h] BYREF
  bool v12; // [esp+1Bh] [ebp-1h] BYREF

  v5 = this;
  v6 = (CConnectedSearchShellService *)((char *)this - 52);
  ActiveSRVImpressionData = CConnectedSearchShellService::_EnsureLoggerInitialized(
                              (CConnectedSearchShellService *)((char *)this - 52),
                              &v12);
  if ( ActiveSRVImpressionData >= 0 && !v12 )
  {
    if ( !a5 )
    {
      ppv = 0;
      ActiveSRVImpressionData = PSCreateMemoryPropertyStore(&_GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &ppv);
      if ( ActiveSRVImpressionData >= 0 )
      {
        if ( a4 )
          ActiveSRVImpressionData = CopyNamedPropertyStore((int)ppv, a4);
        if ( ActiveSRVImpressionData >= 0 )
        {
          v11 = 0;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v11);
          ActiveSRVImpressionData = CConnectedSearchShellService::_GetActiveSRVImpressionData(v6, &v11);
          if ( ActiveSRVImpressionData >= 0 )
            ActiveSRVImpressionData = CImpressionData::SetInitialQueryResponseInfo(
                                        v11,
                                        a2,
                                        a3,
                                        (struct INamedPropertyStore *)ppv);
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v11);
        }
      }
      if ( ppv )
      {
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
        v5 = this;
      }
    }
    if ( ActiveSRVImpressionData >= 0 )
    {
      ppv = a2;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&ppv);
      if ( this != (CConnectedSearchShellService *)52 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::InternalAddRef((volatile signed __int32 *)v6);
      v10 = (int)this - 52;
      if ( this != (CConnectedSearchShellService *)52 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::AddRef((int)v6);
      v11 = (struct CImpressionData *)a2;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v11);
      ActiveSRVImpressionData = Windows::Internal::ComTaskPool::QueueTask__lambda_dc2f1578dabf8d2afc333c912c62d707___(
                                  *((_DWORD *)v5 + 22),
                                  &v10);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v11);
      if ( v10 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(v10);
      if ( this != (CConnectedSearchShellService *)52 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release((int)v6);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
    }
  }
  return ActiveSRVImpressionData;
}
