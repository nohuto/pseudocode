/*
 * XREFs of _lambda_b12c310262cee12a868fabcbe9a1c0d1_::_lambda_b12c310262cee12a868fabcbe9a1c0d1__0 @ 0x101F4122
 * Callers:
 *     ?LogAppBarClick@CConnectedSearchShellService@@UAGJPAUIItem@@PBG@Z @ 0x101F8EC0 (-LogAppBarClick@CConnectedSearchShellService@@UAGJPAUIItem@@PBG@Z.c)
 *     ?LogSuggestionContextMenuClick@CConnectedSearchShellService@@UAGJPBGPAUIItem@@0@Z @ 0x101FB9B0 (-LogSuggestionContextMenuClick@CConnectedSearchShellService@@UAGJPBGPAUIItem@@0@Z.c)
 * Callees:
 *     ??0?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@QAE@ABV012@@Z @ 0x101BFB01 (--0-$MoveOnCopy@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Inter.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x101DAE3D (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_101DAE3D.c)
 */

volatile signed __int32 **__thiscall lambda_b12c310262cee12a868fabcbe9a1c0d1_::_lambda_b12c310262cee12a868fabcbe9a1c0d1__0(
        volatile signed __int32 **this,
        volatile signed __int32 **a2,
        int *a3,
        int *a4,
        volatile signed __int32 **a5,
        int *a6,
        volatile signed __int32 **a7)
{
  volatile signed __int32 *v8; // ecx

  v8 = *a2;
  *this = *a2;
  if ( v8 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::InternalAddRef(v8);
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
    this + 1,
    a3);
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
    this + 5,
    a4);
  this[10] = *a5;
  this[11] = a5[1];
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
    this + 12,
    a6);
  this[16] = *a7;
  return this;
}
