/*
 * XREFs of ?LogSuggestionClick@CConnectedSearchShellService@@UAGJW4QUERY_SOURCE@@PBGPAUIObjectArray@@II1PAPAG@Z @ 0x101FB540
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x10110280 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImm_ea_10110280.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     _McTemplateU0q_EventWriteTransfer@12 @ 0x101A0D59 (_McTemplateU0q_EventWriteTransfer@12.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x101DAE3D (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_101DAE3D.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_2d4406fb6b065839b3af750f14e33e38___ @ 0x101F3477 (Windows--Internal--ComTaskPool--QueueTask__lambda_2d4406fb6b065839b3af750f14e33e38___.c)
 *     _lambda_2d4406fb6b065839b3af750f14e33e38_::_lambda_2d4406fb6b065839b3af750f14e33e38__0 @ 0x101F444E (_lambda_2d4406fb6b065839b3af750f14e33e38_--_lambda_2d4406fb6b065839b3af750f14e33e38__0.c)
 *     _lambda_2d4406fb6b065839b3af750f14e33e38_::__lambda_2d4406fb6b065839b3af750f14e33e38_ @ 0x101F4FD4 (_lambda_2d4406fb6b065839b3af750f14e33e38_--__lambda_2d4406fb6b065839b3af750f14e33e38_.c)
 *     ?GetUILanguage@CConnectedSearchShellService@@UAGJPAPAG@Z @ 0x101F8AD0 (-GetUILanguage@CConnectedSearchShellService@@UAGJPAPAG@Z.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AAEJPA_N@Z @ 0x101FE39C (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AAEJPA_N@Z.c)
 *     _McTemplateU0qzqqz_EventWriteTransfer@28 @ 0x101FF0D7 (_McTemplateU0qzqqz_EventWriteTransfer@28.c)
 *     ?SerializeSuggestion@QueryStringSerializer@@YGJPBGW4QUERY_SOURCE@@0PAUIObjectArray@@II0PAPAG@Z @ 0x1020D82B (-SerializeSuggestion@QueryStringSerializer@@YGJPBGW4QUERY_SOURCE@@0PAUIObjectArray@@II0PAPAG@Z.c)
 *     ?WillSuggestionLaunchSRV@LoggerHelpers@@YGJPBGPAUIItem@@PA_N@Z @ 0x1020EA5B (-WillSuggestionLaunchSRV@LoggerHelpers@@YGJPBGPAUIItem@@PA_N@Z.c)
 */

int __thiscall CConnectedSearchShellService::LogSuggestionClick(
        void *this,
        int a2,
        int a3,
        unsigned __int16 *a4,
        CEnumerableObjectCollection *a5,
        int a6,
        int a7,
        unsigned __int16 *a8,
        volatile signed __int32 *a9)
{
  volatile signed __int32 *v9; // esi
  int UILanguage; // edi
  const WCHAR **v11; // esi
  unsigned __int16 *v12; // ebx
  int v13; // eax
  const WCHAR *v14; // eax
  int *v15; // eax
  const unsigned __int16 *v17; // [esp+0h] [ebp-A0h]
  struct IItem *v18; // [esp+4h] [ebp-9Ch]
  bool *v19; // [esp+8h] [ebp-98h]
  bool v20; // [esp+13h] [ebp-8Dh] BYREF
  CEnumerableObjectCollection *v21; // [esp+14h] [ebp-8Ch] BYREF
  int v22; // [esp+18h] [ebp-88h] BYREF
  const WCHAR **v23; // [esp+1Ch] [ebp-84h] BYREF
  unsigned __int16 *v24; // [esp+20h] [ebp-80h]
  unsigned __int16 *v25; // [esp+24h] [ebp-7Ch]
  unsigned __int16 *v26; // [esp+28h] [ebp-78h] BYREF
  int v27; // [esp+2Ch] [ebp-74h]
  int v28; // [esp+30h] [ebp-70h]
  char v29; // [esp+34h] [ebp-6Ch]
  int v30[3]; // [esp+38h] [ebp-68h] BYREF
  char v31; // [esp+44h] [ebp-5Ch]
  CEnumerableObjectCollection *v32[16]; // [esp+48h] [ebp-58h] BYREF
  int v33[3]; // [esp+88h] [ebp-18h] BYREF
  char v34; // [esp+94h] [ebp-Ch]

  v24 = a4;
  v9 = a9;
  v21 = a5;
  v25 = a8;
  v23 = (const WCHAR **)a9;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogSuggestionEventEnter,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v33);
  *v9 = 0;
  UILanguage = CConnectedSearchShellService::_EnsureLoggerInitialized((CConnectedSearchShellService *)(a2 - 52), &v20);
  if ( UILanguage >= 0 && !v20 )
  {
    v22 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
    UILanguage = (*(int (__thiscall **)(_DWORD, CEnumerableObjectCollection *, int, GUID *, int *))(*(_DWORD *)v21 + 16))(
                   *(_DWORD *)(*(_DWORD *)v21 + 16),
                   v21,
                   a6,
                   &_GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                   &v22);
    if ( UILanguage >= 0 )
    {
      v26 = 0;
      v27 = 0;
      v28 = 0;
      v29 = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v26);
      v27 = -1;
      v28 = -1;
      UILanguage = CConnectedSearchShellService::GetUILanguage((CConnectedSearchShellService *)(a2 + 8), &v26);
      if ( UILanguage >= 0 )
      {
        UILanguage = LoggerHelpers::WillSuggestionLaunchSRV((LoggerHelpers *)&v20, v17, v18, v19);
        if ( UILanguage >= 0 )
        {
          if ( v20 )
          {
            AcquireSRWLockExclusive((PSRWLOCK)(a2 + 132));
            *(_BYTE *)(a2 + 208) = 1;
            if ( a2 != -132 )
              ReleaseSRWLockExclusive((PSRWLOCK)(a2 + 132));
            v11 = v23;
            v12 = v24;
            v13 = QueryStringSerializer::SerializeSuggestion(v26, a3, v24, v21, a6, a7, v25, v23);
            UILanguage = v13;
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
            {
              if ( v13 < 0 )
                v14 = &pszDefault;
              else
                v14 = *v11;
              McTemplateU0qzqqz_EventWriteTransfer(UILanguage, v12, a6, a7, v14);
            }
          }
          else
          {
            memset(v33, 0, sizeof(v33));
            v34 = 0;
            UILanguage = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                           v33,
                           v24,
                           0xFFFFFFFF);
            if ( UILanguage >= 0 )
            {
              memset(v30, 0, sizeof(v30));
              v31 = 0;
              UILanguage = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                             v30,
                             v25,
                             0xFFFFFFFF);
              if ( UILanguage >= 0 )
              {
                v23 = (const WCHAR **)(a2 - 52);
                if ( a2 != 52 )
                  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::InternalAddRef((volatile signed __int32 *)(a2 - 52));
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v21);
                v15 = lambda_2d4406fb6b065839b3af750f14e33e38_::_lambda_2d4406fb6b065839b3af750f14e33e38__0(
                        (int *)v32,
                        (volatile signed __int32 **)&v23,
                        (int *)&v26,
                        (int *)&v21,
                        v33,
                        &a6,
                        &a7,
                        v30);
                UILanguage = Windows::Internal::ComTaskPool::QueueTask__lambda_2d4406fb6b065839b3af750f14e33e38___(
                               *(_DWORD *)(a2 + 92),
                               (int)v15);
                lambda_2d4406fb6b065839b3af750f14e33e38_::__lambda_2d4406fb6b065839b3af750f14e33e38_(v32);
                Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v21);
                if ( a2 != 52 )
                  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(a2 - 52);
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v30);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v33);
          }
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v26);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogSuggestionEventExit,
      UILanguage);
  return UILanguage;
}
