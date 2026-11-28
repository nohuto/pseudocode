/*
 * XREFs of ?LogAppResize@CConnectedSearchShellService@@UAGJPBGW4VIEWMODE@@PAUIViewportData@@@Z @ 0x101F9210
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x10110280 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImm_ea_10110280.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __aulldiv @ 0x10127C40 (__aulldiv.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     _McTemplateU0q_EventWriteTransfer@12 @ 0x101A0D59 (_McTemplateU0q_EventWriteTransfer@12.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x101DAE3D (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_101DAE3D.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_43557c7327198bb24daba5fe9604142e___ @ 0x101F367F (Windows--Internal--ComTaskPool--QueueTask__lambda_43557c7327198bb24daba5fe9604142e___.c)
 *     _lambda_43557c7327198bb24daba5fe9604142e_::_lambda_43557c7327198bb24daba5fe9604142e__0 @ 0x101F473F (_lambda_43557c7327198bb24daba5fe9604142e_--_lambda_43557c7327198bb24daba5fe9604142e__0.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEHPBGI@Z @ 0x101F79B4 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Int_ea_101F79B4.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AAEJPA_N@Z @ 0x101FE39C (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AAEJPA_N@Z.c)
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AAEJPAPAVCImpressionData@@@Z @ 0x101FE6DC (-_GetActiveSRVImpressionData@CConnectedSearchShellService@@AAEJPAPAVCImpressionData@@@Z.c)
 *     ?GetImpressionGuid@CImpressionData@@QAEJPAPAG@Z @ 0x10210CC0 (-GetImpressionGuid@CImpressionData@@QAEJPAPAG@Z.c)
 */

int __stdcall CConnectedSearchShellService::LogAppResize(RTL_SRWLOCK *a1, DWORD a2, void *a3, DWORD a4)
{
  int v4; // ebx
  DWORD v5; // edi
  int *v6; // eax
  int v7; // eax
  int v8; // ecx
  int v9; // eax
  int v11; // [esp+Ch] [ebp-60h] BYREF
  _BYTE v12[28]; // [esp+10h] [ebp-5Ch] BYREF
  int v13; // [esp+2Ch] [ebp-40h]
  RTL_SRWLOCK *v14; // [esp+34h] [ebp-38h]
  unsigned __int16 *v15; // [esp+38h] [ebp-34h] BYREF
  int v16; // [esp+3Ch] [ebp-30h] BYREF
  int v17; // [esp+40h] [ebp-2Ch]
  _FILETIME SystemTimeAsFileTime; // [esp+44h] [ebp-28h] BYREF
  struct CImpressionData *v19; // [esp+4Ch] [ebp-20h] BYREF
  int v20; // [esp+50h] [ebp-1Ch] BYREF
  bool v21; // [esp+57h] [ebp-15h] BYREF
  int v22[3]; // [esp+58h] [ebp-14h] BYREF
  char v23; // [esp+64h] [ebp-8h]

  SystemTimeAsFileTime.dwHighDateTime = a2;
  v14 = a1;
  v20 = 1;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogAppResizeEventEnter,
      (int)v22,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v22);
  v4 = CConnectedSearchShellService::_EnsureLoggerInitialized((CConnectedSearchShellService *)&a1[-13], &v21);
  if ( v4 >= 0 && !v21 )
  {
    memset(v22, 0, sizeof(v22));
    v23 = 0;
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           v22,
           (unsigned __int16 *)SystemTimeAsFileTime.dwHighDateTime,
           0xFFFFFFFF);
    if ( v4 >= 0 )
    {
      v19 = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v19);
      if ( CConnectedSearchShellService::_GetActiveSRVImpressionData((CConnectedSearchShellService *)&a1[-13], &v19) < 0 )
        goto LABEL_12;
      v15 = 0;
      v16 = 0;
      v17 = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v15);
      v16 = -1;
      v17 = -1;
      if ( CImpressionData::GetImpressionGuid(v19, &v15) >= 0
        && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
             (const unsigned __int16 **)&v15,
             (LPCWCH)SystemTimeAsFileTime.dwHighDateTime,
             -1) == 2 )
      {
        AcquireSRWLockExclusive(a1 + 59);
        a1[60].Ptr = a3;
        v21 = a1[61].Ptr == (PVOID)1;
        LOBYTE(v20) = v21;
        if ( a1 != (RTL_SRWLOCK *)-236 )
        {
          ReleaseSRWLockExclusive(a1 + 59);
          LOBYTE(v20) = v21;
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v15);
      if ( (_BYTE)v20 )
      {
LABEL_12:
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        v20 = (int)&a1[-13];
        v16 = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 817260544;
        v17 = __CFADD__((unsigned int)(*(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710), -817260544)
            + ((*(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710) >> 32)
            - 2712;
        if ( a1 != (RTL_SRWLOCK *)52 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::InternalAddRef((volatile signed __int32 *)&a1[-13]);
        v5 = a4;
        SystemTimeAsFileTime.dwHighDateTime = a4;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&SystemTimeAsFileTime.dwHighDateTime);
        v6 = lambda_43557c7327198bb24daba5fe9604142e_::_lambda_43557c7327198bb24daba5fe9604142e__0(
               &v11,
               (volatile signed __int32 **)&v20,
               v22,
               &v16,
               (int *)&SystemTimeAsFileTime.dwHighDateTime,
               (int *)&a3);
        v7 = Windows::Internal::ComTaskPool::QueueTask__lambda_43557c7327198bb24daba5fe9604142e___(
               (int)v14[22].Ptr,
               (int)v6);
        v8 = v13;
        v4 = v7;
        if ( v13 )
        {
          v13 = 0;
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
          v5 = a4;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v12);
        v9 = v11;
        if ( v11 )
        {
          v11 = 0;
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(v9);
        }
        if ( v5 )
          (*(void (__thiscall **)(_DWORD, DWORD))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
        if ( a1 != (RTL_SRWLOCK *)52 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release((int)&a1[-13]);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v19);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v22);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogAppResizeEventExit,
      v4);
  return v4;
}
