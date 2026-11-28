/*
 * XREFs of ?LogWebResultClick@CConnectedSearchShellService@@UAGJPAUIItem@@W4UI_INPUT_METHOD@@PAUIViewportData@@@Z @ 0x101FC5D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x10110280 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImm_ea_10110280.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __aulldiv @ 0x10127C40 (__aulldiv.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     _McTemplateU0q_EventWriteTransfer@12 @ 0x101A0D59 (_McTemplateU0q_EventWriteTransfer@12.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x101DAE3D (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_101DAE3D.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_eaea6a3f83f27a4ae7fece5a94ce7dfe___ @ 0x101F3C97 (Windows--Internal--ComTaskPool--QueueTask__lambda_eaea6a3f83f27a4ae7fece5a94ce7dfe___.c)
 *     _lambda_eaea6a3f83f27a4ae7fece5a94ce7dfe_::_lambda_eaea6a3f83f27a4ae7fece5a94ce7dfe__0 @ 0x101F4882 (_lambda_eaea6a3f83f27a4ae7fece5a94ce7dfe_--_lambda_eaea6a3f83f27a4ae7fece5a94ce7dfe__0.c)
 *     _lambda_eaea6a3f83f27a4ae7fece5a94ce7dfe_::__lambda_eaea6a3f83f27a4ae7fece5a94ce7dfe_ @ 0x101F5048 (_lambda_eaea6a3f83f27a4ae7fece5a94ce7dfe_--__lambda_eaea6a3f83f27a4ae7fece5a94ce7dfe_.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AAEJPA_N@Z @ 0x101FE39C (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AAEJPA_N@Z.c)
 *     ?_GetCurrentViewMode@CConnectedSearchShellService@@AAE?AW4VIEWMODE@@XZ @ 0x101FE73F (-_GetCurrentViewMode@CConnectedSearchShellService@@AAE-AW4VIEWMODE@@XZ.c)
 *     ?GetPropertiesFromItem@LoggerHelpers@@YGJPAUIItem@@_NPAPAG2@Z @ 0x1020E054 (-GetPropertiesFromItem@LoggerHelpers@@YGJPAUIItem@@_NPAPAG2@Z.c)
 */

int __thiscall CConnectedSearchShellService::LogWebResultClick(void *this, int a2, int a3, int a4, int a5)
{
  volatile signed __int32 *v5; // esi
  int PropertiesFromItem; // ebx
  unsigned __int64 v7; // rax
  int v8; // edi
  int *v9; // eax
  bool v11; // [esp+0h] [ebp-98h]
  unsigned __int16 **v12; // [esp+4h] [ebp-94h]
  unsigned __int16 **v13; // [esp+8h] [ebp-90h]
  bool v14; // [esp+13h] [ebp-85h] BYREF
  int v15; // [esp+14h] [ebp-84h] BYREF
  _FILETIME SystemTimeAsFileTime; // [esp+18h] [ebp-80h] BYREF
  int v17; // [esp+20h] [ebp-78h] BYREF
  int v18; // [esp+24h] [ebp-74h]
  int v19; // [esp+28h] [ebp-70h]
  char v20; // [esp+2Ch] [ebp-6Ch]
  int CurrentViewMode; // [esp+30h] [ebp-68h] BYREF
  int v22; // [esp+34h] [ebp-64h]
  int v23[2]; // [esp+38h] [ebp-60h] BYREF
  unsigned int v24[16]; // [esp+40h] [ebp-58h] BYREF
  int v25; // [esp+80h] [ebp-18h] BYREF
  int v26; // [esp+84h] [ebp-14h]
  int v27; // [esp+88h] [ebp-10h]
  char v28; // [esp+8Ch] [ebp-Ch]

  v22 = a2;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogWebClickEventEnter,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v25);
  v5 = (volatile signed __int32 *)(a2 - 52);
  PropertiesFromItem = CConnectedSearchShellService::_EnsureLoggerInitialized(
                         (CConnectedSearchShellService *)(a2 - 52),
                         &v14);
  if ( PropertiesFromItem >= 0 && !v14 )
  {
    v25 = 0;
    v26 = 0;
    v27 = 0;
    v28 = 0;
    v17 = 0;
    v18 = 0;
    v19 = 0;
    v20 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v17);
    v18 = -1;
    v19 = -1;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v25);
    v26 = -1;
    v27 = -1;
    PropertiesFromItem = LoggerHelpers::GetPropertiesFromItem(
                           (LoggerHelpers *)&v25,
                           (struct IItem *)&v17,
                           v11,
                           v12,
                           v13);
    if ( PropertiesFromItem >= 0 )
    {
      CurrentViewMode = CConnectedSearchShellService::_GetCurrentViewMode(v5);
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      v7 = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710;
      SystemTimeAsFileTime.dwLowDateTime = a2 - 52;
      v23[0] = v7 - 817260544;
      v23[1] = __CFADD__((_DWORD)v7, -817260544) + HIDWORD(v7) - 2712;
      if ( a2 != 52 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::InternalAddRef(v5);
      v8 = a5;
      v15 = a5;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v15);
      v9 = lambda_eaea6a3f83f27a4ae7fece5a94ce7dfe_::_lambda_eaea6a3f83f27a4ae7fece5a94ce7dfe__0(
             (int *)v24,
             (volatile signed __int32 **)&SystemTimeAsFileTime,
             &v25,
             &v17,
             v23,
             &a4,
             &v15,
             &CurrentViewMode);
      PropertiesFromItem = Windows::Internal::ComTaskPool::QueueTask__lambda_eaea6a3f83f27a4ae7fece5a94ce7dfe___(
                             *(_DWORD *)(v22 + 88),
                             (int)v9);
      lambda_eaea6a3f83f27a4ae7fece5a94ce7dfe_::__lambda_eaea6a3f83f27a4ae7fece5a94ce7dfe_(v24);
      if ( v8 )
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
      if ( a2 != 52 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release((int)v5);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v17);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v25);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogWebClickEventExit,
      PropertiesFromItem);
  return PropertiesFromItem;
}
