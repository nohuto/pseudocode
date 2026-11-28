/*
 * XREFs of _lambda_c6d9e332e5709cfe5d8ae8af4ca3098a_::_lambda_c6d9e332e5709cfe5d8ae8af4ca3098a__0 @ 0x101F47D4
 * Callers:
 *     ?LogAttributionVisibilityChange@CConnectedSearchShellService@@UAGJPBGW4SEARCH_RESULTS_APP_TRANSITION@@@Z @ 0x101F97F0 (-LogAttributionVisibilityChange@CConnectedSearchShellService@@UAGJPBGW4SEARCH_RESULTS_APP_TRANSI.c)
 *     ?LogLocalLayoutChange@CConnectedSearchShellService@@UAGJPBGW4UI_LOCAL_RESULT_TYPE@@W4UI_LAYOUT_ACTION@@@Z @ 0x101FA090 (-LogLocalLayoutChange@CConnectedSearchShellService@@UAGJPBGW4UI_LOCAL_RESULT_TYPE@@W4UI_LAYOUT_A.c)
 * Callees:
 *     ??0?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@QAE@ABV012@@Z @ 0x101BFB01 (--0-$MoveOnCopy@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Inter.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x101DAE3D (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_101DAE3D.c)
 */

volatile signed __int32 **__thiscall lambda_c6d9e332e5709cfe5d8ae8af4ca3098a_::_lambda_c6d9e332e5709cfe5d8ae8af4ca3098a__0(
        volatile signed __int32 **this,
        volatile signed __int32 **a2,
        int *a3,
        volatile signed __int32 **a4,
        volatile signed __int32 **a5,
        volatile signed __int32 **a6)
{
  volatile signed __int32 *v7; // ecx

  v7 = *a2;
  *this = *a2;
  if ( v7 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::InternalAddRef(v7);
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
    this + 1,
    a3);
  this[6] = *a4;
  this[7] = a4[1];
  this[8] = *a5;
  this[9] = *a6;
  return this;
}
