/*
 * XREFs of ?LogSuggestionContextMenuClick@CConnectedSearchShellService@@UAGJPBGPAUIItem@@0@Z @ 0x101FB9B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x10110280 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImm_ea_10110280.c)
 *     __aulldiv @ 0x10127C40 (__aulldiv.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x101DAE3D (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_101DAE3D.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_0c4e96198abbf8ac16de1136bddafb9a___ @ 0x101F326F (Windows--Internal--ComTaskPool--QueueTask__lambda_0c4e96198abbf8ac16de1136bddafb9a___.c)
 *     _lambda_b12c310262cee12a868fabcbe9a1c0d1_::_lambda_b12c310262cee12a868fabcbe9a1c0d1__0 @ 0x101F4122 (_lambda_b12c310262cee12a868fabcbe9a1c0d1_--_lambda_b12c310262cee12a868fabcbe9a1c0d1__0.c)
 *     _lambda_b12c310262cee12a868fabcbe9a1c0d1_::__lambda_b12c310262cee12a868fabcbe9a1c0d1_ @ 0x101F4EF7 (_lambda_b12c310262cee12a868fabcbe9a1c0d1_--__lambda_b12c310262cee12a868fabcbe9a1c0d1_.c)
 *     ?GetUILanguage@CConnectedSearchShellService@@UAGJPAPAG@Z @ 0x101F8AD0 (-GetUILanguage@CConnectedSearchShellService@@UAGJPAPAG@Z.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AAEJPA_N@Z @ 0x101FE39C (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AAEJPA_N@Z.c)
 *     ?_GetCurrentViewMode@CConnectedSearchShellService@@AAE?AW4VIEWMODE@@XZ @ 0x101FE73F (-_GetCurrentViewMode@CConnectedSearchShellService@@AAE-AW4VIEWMODE@@XZ.c)
 *     ?GetTelemetryIdFromSuggestionItem@LoggerHelpers@@YGJPBGPAUIItem@@PAPAGPAW4SuggestionType@1@@Z @ 0x1020E3A3 (-GetTelemetryIdFromSuggestionItem@LoggerHelpers@@YGJPBGPAUIItem@@PAPAGPAW4SuggestionType@1@@Z.c)
 */

int __stdcall CConnectedSearchShellService::LogSuggestionContextMenuClick(
        CConnectedSearchShellService *this,
        unsigned __int16 *a2,
        struct IItem *a3,
        unsigned __int16 *a4)
{
  volatile signed __int32 *v4; // esi
  int UILanguage; // edi
  unsigned __int64 v6; // rax
  volatile signed __int32 **v7; // eax
  struct IItem *v9; // [esp+0h] [ebp-A8h]
  unsigned __int16 **v10; // [esp+4h] [ebp-A4h]
  enum LoggerHelpers::SuggestionType *v11; // [esp+8h] [ebp-A0h]
  bool v12; // [esp+Fh] [ebp-99h] BYREF
  unsigned __int16 *v13; // [esp+10h] [ebp-98h] BYREF
  int v14; // [esp+14h] [ebp-94h]
  int v15; // [esp+18h] [ebp-90h]
  _FILETIME SystemTimeAsFileTime; // [esp+1Ch] [ebp-8Ch] BYREF
  int v17; // [esp+24h] [ebp-84h] BYREF
  int v18; // [esp+28h] [ebp-80h]
  int v19; // [esp+2Ch] [ebp-7Ch]
  char v20; // [esp+30h] [ebp-78h]
  volatile signed __int32 *CurrentViewMode; // [esp+34h] [ebp-74h] BYREF
  int v22[3]; // [esp+38h] [ebp-70h] BYREF
  char v23; // [esp+44h] [ebp-64h]
  int v24[3]; // [esp+48h] [ebp-60h] BYREF
  char v25; // [esp+54h] [ebp-54h]
  volatile signed __int32 *v26[2]; // [esp+58h] [ebp-50h] BYREF
  volatile signed __int32 *v27[18]; // [esp+60h] [ebp-48h] BYREF

  v4 = (volatile signed __int32 *)((char *)this - 52);
  UILanguage = CConnectedSearchShellService::_EnsureLoggerInitialized(
                 (CConnectedSearchShellService *)((char *)this - 52),
                 &v12);
  if ( UILanguage >= 0 && !v12 )
  {
    memset(v24, 0, sizeof(v24));
    v25 = 0;
    UILanguage = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   v24,
                   a2,
                   0xFFFFFFFF);
    if ( UILanguage >= 0 )
    {
      memset(v22, 0, sizeof(v22));
      v23 = 0;
      UILanguage = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                     v22,
                     a4,
                     0xFFFFFFFF);
      if ( UILanguage >= 0 )
      {
        v13 = 0;
        v14 = 0;
        v15 = 0;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v13);
        v14 = -1;
        v15 = -1;
        UILanguage = CConnectedSearchShellService::GetUILanguage(
                       (CConnectedSearchShellService *)((char *)this + 8),
                       &v13);
        if ( UILanguage >= 0 )
        {
          v17 = 0;
          v18 = 0;
          v19 = 0;
          v20 = 0;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v17);
          v18 = -1;
          v19 = -1;
          UILanguage = LoggerHelpers::GetTelemetryIdFromSuggestionItem((LoggerHelpers *)&v17, 0, v9, v10, v11);
          if ( UILanguage >= 0 )
          {
            CurrentViewMode = (volatile signed __int32 *)CConnectedSearchShellService::_GetCurrentViewMode(v4);
            GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
            v6 = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710;
            SystemTimeAsFileTime.dwLowDateTime = (DWORD)this - 52;
            v26[0] = (volatile signed __int32 *)(v6 - 817260544);
            v26[1] = (volatile signed __int32 *)(__CFADD__((_DWORD)v6, -817260544) + HIDWORD(v6) - 2712);
            if ( this != (CConnectedSearchShellService *)52 )
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::InternalAddRef(v4);
            v7 = lambda_b12c310262cee12a868fabcbe9a1c0d1_::_lambda_b12c310262cee12a868fabcbe9a1c0d1__0(
                   v27,
                   (volatile signed __int32 **)&SystemTimeAsFileTime,
                   v24,
                   &v17,
                   v26,
                   v22,
                   &CurrentViewMode);
            UILanguage = Windows::Internal::ComTaskPool::QueueTask__lambda_0c4e96198abbf8ac16de1136bddafb9a___(
                           *((_DWORD *)this + 22),
                           (int)v7);
            lambda_b12c310262cee12a868fabcbe9a1c0d1_::__lambda_b12c310262cee12a868fabcbe9a1c0d1_((unsigned int *)v27);
            if ( this != (CConnectedSearchShellService *)52 )
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release((int)v4);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v17);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v13);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v22);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v24);
  }
  return UILanguage;
}
