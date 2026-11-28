/*
 * XREFs of ?LogTemplateError@CConnectedSearchShellService@@UAGJPAUIItem@@PBGJ@Z @ 0x101FBD10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x10110280 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImm_ea_10110280.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __aulldiv @ 0x10127C40 (__aulldiv.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     _McTemplateU0q_EventWriteTransfer@12 @ 0x101A0D59 (_McTemplateU0q_EventWriteTransfer@12.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x101DAE3D (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_101DAE3D.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_f974c585d52d21bc9cea42a3a22c6b14___ @ 0x101F3D66 (Windows--Internal--ComTaskPool--QueueTask__lambda_f974c585d52d21bc9cea42a3a22c6b14___.c)
 *     _lambda_f974c585d52d21bc9cea42a3a22c6b14_::_lambda_f974c585d52d21bc9cea42a3a22c6b14__0 @ 0x101F4CFA (_lambda_f974c585d52d21bc9cea42a3a22c6b14_--_lambda_f974c585d52d21bc9cea42a3a22c6b14__0.c)
 *     _lambda_f974c585d52d21bc9cea42a3a22c6b14_::__lambda_f974c585d52d21bc9cea42a3a22c6b14_ @ 0x101F50C1 (_lambda_f974c585d52d21bc9cea42a3a22c6b14_--__lambda_f974c585d52d21bc9cea42a3a22c6b14_.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AAEJPA_N@Z @ 0x101FE39C (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AAEJPA_N@Z.c)
 *     ?_FindMatchingActiveImpression@CConnectedSearchShellService@@AAEJPBGPAPAVCImpressionData@@@Z @ 0x101FE5CD (-_FindMatchingActiveImpression@CConnectedSearchShellService@@AAEJPBGPAPAVCImpressionData@@@Z.c)
 *     ?GetPropertiesFromItem@LoggerHelpers@@YGJPAUIItem@@_NPAPAG2@Z @ 0x1020E054 (-GetPropertiesFromItem@LoggerHelpers@@YGJPAUIItem@@_NPAPAG2@Z.c)
 *     ?GetErrorTracingData@CImpressionData@@QAEJPAPAG@Z @ 0x10210BFE (-GetErrorTracingData@CImpressionData@@QAEJPAPAG@Z.c)
 */

int __thiscall CConnectedSearchShellService::LogTemplateError(
        void *ecx0,
        CConnectedSearchShellService *this,
        struct IItem *a3,
        unsigned __int16 *a4,
        int a5)
{
  CConnectedSearchShellService *v5; // esi
  int PropertiesFromItem; // edi
  unsigned __int64 v7; // rax
  volatile signed __int32 **v8; // eax
  bool v10; // [esp+0h] [ebp-C8h]
  unsigned __int16 **v11; // [esp+4h] [ebp-C4h]
  unsigned __int16 **v12; // [esp+8h] [ebp-C0h]
  bool v13; // [esp+Fh] [ebp-B9h] BYREF
  CImpressionData *v14; // [esp+10h] [ebp-B8h] BYREF
  LPCWCH lpString2; // [esp+14h] [ebp-B4h] BYREF
  int v16; // [esp+18h] [ebp-B0h]
  int v17; // [esp+1Ch] [ebp-ACh]
  char v18; // [esp+20h] [ebp-A8h]
  _FILETIME SystemTimeAsFileTime; // [esp+24h] [ebp-A4h] BYREF
  unsigned __int16 *v20; // [esp+2Ch] [ebp-9Ch] BYREF
  int v21; // [esp+30h] [ebp-98h]
  int v22; // [esp+34h] [ebp-94h]
  char v23; // [esp+38h] [ebp-90h]
  int v24; // [esp+3Ch] [ebp-8Ch] BYREF
  int v25; // [esp+40h] [ebp-88h]
  int v26; // [esp+44h] [ebp-84h]
  char v27; // [esp+48h] [ebp-80h]
  CConnectedSearchShellService *v28; // [esp+4Ch] [ebp-7Ch]
  volatile signed __int32 *v29[2]; // [esp+50h] [ebp-78h] BYREF
  volatile signed __int32 *v30[22]; // [esp+58h] [ebp-70h] BYREF
  int v31[3]; // [esp+B0h] [ebp-18h] BYREF
  char v32; // [esp+BCh] [ebp-Ch]

  v28 = this;
  v14 = a3;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogTemplateErrorEventEnter,
      (int)ecx0,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v31);
  v5 = (CConnectedSearchShellService *)((char *)this - 52);
  PropertiesFromItem = CConnectedSearchShellService::_EnsureLoggerInitialized(
                         (CConnectedSearchShellService *)((char *)this - 52),
                         &v13);
  if ( PropertiesFromItem >= 0 && !v13 )
  {
    memset(v31, 0, sizeof(v31));
    v32 = 0;
    PropertiesFromItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                           v31,
                           a4,
                           0xFFFFFFFF);
    if ( PropertiesFromItem >= 0 )
    {
      lpString2 = 0;
      v16 = 0;
      v17 = 0;
      v18 = 0;
      v24 = 0;
      v25 = 0;
      v26 = 0;
      v27 = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v24);
      v25 = -1;
      v26 = -1;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpString2);
      v16 = -1;
      v17 = -1;
      PropertiesFromItem = LoggerHelpers::GetPropertiesFromItem(
                             (LoggerHelpers *)&lpString2,
                             (struct IItem *)&v24,
                             v10,
                             v11,
                             v12);
      if ( PropertiesFromItem >= 0 )
      {
        v14 = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v14);
        PropertiesFromItem = CConnectedSearchShellService::_FindMatchingActiveImpression(v5, lpString2, &v14);
        if ( PropertiesFromItem >= 0 )
        {
          v20 = 0;
          v21 = 0;
          v22 = 0;
          v23 = 0;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v20);
          v21 = -1;
          v22 = -1;
          PropertiesFromItem = CImpressionData::GetErrorTracingData(v14, &v20);
          if ( PropertiesFromItem >= 0 )
          {
            GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
            v7 = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710;
            SystemTimeAsFileTime.dwLowDateTime = (DWORD)this - 52;
            v29[0] = (volatile signed __int32 *)(v7 - 817260544);
            v29[1] = (volatile signed __int32 *)(__CFADD__((_DWORD)v7, -817260544) + HIDWORD(v7) - 2712);
            if ( this != (CConnectedSearchShellService *)52 )
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::InternalAddRef((volatile signed __int32 *)v5);
            v8 = lambda_f974c585d52d21bc9cea42a3a22c6b14_::_lambda_f974c585d52d21bc9cea42a3a22c6b14__0(
                   v30,
                   (volatile signed __int32 **)&SystemTimeAsFileTime,
                   (int *)&lpString2,
                   v29,
                   v31,
                   &v24,
                   (int *)&v20,
                   (volatile signed __int32 **)&a5);
            PropertiesFromItem = Windows::Internal::ComTaskPool::QueueTask__lambda_f974c585d52d21bc9cea42a3a22c6b14___(
                                   *((_DWORD *)v28 + 22),
                                   (int)v8);
            lambda_f974c585d52d21bc9cea42a3a22c6b14_::__lambda_f974c585d52d21bc9cea42a3a22c6b14_((unsigned int *)v30);
            if ( this != (CConnectedSearchShellService *)52 )
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release((int)v5);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v20);
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v14);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v24);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpString2);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v31);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogTemplateErrorEventExit,
      PropertiesFromItem);
  return PropertiesFromItem;
}
