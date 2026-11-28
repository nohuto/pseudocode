/*
 * XREFs of ?LogTemplateRequestInfo@CConnectedSearchShellService@@UAGJPBG0@Z @ 0x101FC130
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x10110280 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImm_ea_10110280.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __aulldiv @ 0x10127C40 (__aulldiv.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     _McTemplateU0q_EventWriteTransfer@12 @ 0x101A0D59 (_McTemplateU0q_EventWriteTransfer@12.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x101DAE3D (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_101DAE3D.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_bab11c2ea1936b1c922e7fdf4b0226a0___ @ 0x101F3A27 (Windows--Internal--ComTaskPool--QueueTask__lambda_bab11c2ea1936b1c922e7fdf4b0226a0___.c)
 *     _lambda_bab11c2ea1936b1c922e7fdf4b0226a0_::_lambda_bab11c2ea1936b1c922e7fdf4b0226a0__0 @ 0x101F46A8 (_lambda_bab11c2ea1936b1c922e7fdf4b0226a0_--_lambda_bab11c2ea1936b1c922e7fdf4b0226a0__0.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEHPBGI@Z @ 0x101F79B4 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Int_ea_101F79B4.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AAEJPA_N@Z @ 0x101FE39C (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AAEJPA_N@Z.c)
 *     ?GetImpressionGuid@CImpressionData@@QAEJPAPAG@Z @ 0x10210CC0 (-GetImpressionGuid@CImpressionData@@QAEJPAPAG@Z.c)
 *     ?SetPerfContentionComplete@CImpressionData@@QAEX_K@Z @ 0x1021139F (-SetPerfContentionComplete@CImpressionData@@QAEX_K@Z.c)
 *     ?SetPerfTemplateDownloadComplete@CImpressionData@@QAEX_K@Z @ 0x102114A9 (-SetPerfTemplateDownloadComplete@CImpressionData@@QAEX_K@Z.c)
 *     ?WasExistingTemplateDownloads@CImpressionData@@QAE_NXZ @ 0x102116AF (-WasExistingTemplateDownloads@CImpressionData@@QAE_NXZ.c)
 */

int __thiscall CConnectedSearchShellService::LogTemplateRequestInfo(
        void *ecx0,
        CConnectedSearchShellService *this,
        const unsigned __int16 *a3,
        unsigned __int16 *a4)
{
  int ImpressionGuid; // edi
  CImpressionData *v5; // ecx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rax
  volatile signed __int32 **v8; // eax
  volatile signed __int32 *v9; // eax
  bool v11; // [esp+Fh] [ebp-69h] BYREF
  _FILETIME SystemTimeAsFileTime; // [esp+10h] [ebp-68h] BYREF
  LPCWCH lpString2; // [esp+18h] [ebp-60h]
  unsigned __int16 *v14; // [esp+1Ch] [ebp-5Ch] BYREF
  unsigned __int16 *v15; // [esp+20h] [ebp-58h] BYREF
  int v16; // [esp+24h] [ebp-54h]
  int v17; // [esp+28h] [ebp-50h]
  char v18; // [esp+2Ch] [ebp-4Ch]
  volatile signed __int32 *v19; // [esp+30h] [ebp-48h] BYREF
  _BYTE v20[28]; // [esp+34h] [ebp-44h] BYREF
  _BYTE v21[16]; // [esp+50h] [ebp-28h] BYREF
  int v22[3]; // [esp+60h] [ebp-18h] BYREF
  char v23; // [esp+6Ch] [ebp-Ch]

  lpString2 = (LPCWCH)a3;
  v14 = a4;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogTemplateRequestEventEnter,
      (int)ecx0,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v22);
  ImpressionGuid = CConnectedSearchShellService::_EnsureLoggerInitialized(
                     (CConnectedSearchShellService *)((char *)this - 52),
                     &v11);
  if ( ImpressionGuid >= 0 && !v11 && lpString2 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)this + 33);
    if ( *((_DWORD *)this + 34) )
    {
      v15 = 0;
      v16 = 0;
      v17 = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v15);
      v5 = (CImpressionData *)*((_DWORD *)this + 34);
      v16 = -1;
      v17 = -1;
      ImpressionGuid = CImpressionData::GetImpressionGuid(v5, &v15);
      if ( ImpressionGuid >= 0
        && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
             (const unsigned __int16 **)&v15,
             lpString2,
             -1) == 2 )
      {
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        CImpressionData::SetPerfTemplateDownloadComplete(
          *((CImpressionData **)this + 34),
          *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL);
      }
      else if ( CImpressionData::WasExistingTemplateDownloads(*((CImpressionData **)this + 34)) )
      {
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        CImpressionData::SetPerfContentionComplete(
          *((CImpressionData **)this + 34),
          *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v15);
    }
    else if ( *((_BYTE *)this + 190) )
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      v6 = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710;
      *((_DWORD *)this + 43) = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 817260544;
      *((_DWORD *)this + 44) = __CFADD__((_DWORD)v6, -817260544) + HIDWORD(v6) - 2712;
    }
    if ( this != (CConnectedSearchShellService *)-132 )
      ReleaseSRWLockExclusive((PSRWLOCK)this + 33);
    if ( ImpressionGuid >= 0 )
    {
      memset(v22, 0, sizeof(v22));
      v23 = 0;
      ImpressionGuid = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         v22,
                         (unsigned __int16 *)lpString2,
                         0xFFFFFFFF);
      if ( ImpressionGuid >= 0 )
      {
        v15 = 0;
        v16 = 0;
        v17 = 0;
        v18 = 0;
        ImpressionGuid = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                           &v15,
                           v14,
                           0xFFFFFFFF);
        if ( ImpressionGuid >= 0 )
        {
          GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
          v7 = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710;
          v14 = (unsigned __int16 *)((char *)this - 52);
          SystemTimeAsFileTime.dwLowDateTime = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 817260544;
          SystemTimeAsFileTime.dwHighDateTime = __CFADD__((_DWORD)v7, -817260544) + HIDWORD(v7) - 2712;
          if ( this != (CConnectedSearchShellService *)52 )
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::InternalAddRef((volatile signed __int32 *)this - 13);
          v8 = lambda_bab11c2ea1936b1c922e7fdf4b0226a0_::_lambda_bab11c2ea1936b1c922e7fdf4b0226a0__0(
                 &v19,
                 (volatile signed __int32 **)&v14,
                 v22,
                 (volatile signed __int32 **)&SystemTimeAsFileTime,
                 (int *)&v15);
          ImpressionGuid = Windows::Internal::ComTaskPool::QueueTask__lambda_bab11c2ea1936b1c922e7fdf4b0226a0___(
                             *((_DWORD *)this + 22),
                             (int)v8);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v21);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v20);
          v9 = v19;
          if ( v19 )
          {
            v19 = 0;
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release((int)v9);
          }
          if ( this != (CConnectedSearchShellService *)52 )
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release((int)this - 52);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v15);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v22);
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogTemplateRequestEventExit,
      ImpressionGuid);
  return ImpressionGuid;
}
