/*
 * XREFs of _lambda_fe3bc93819beaee06460d10a2504a6db_::_lambda_fe3bc93819beaee06460d10a2504a6db__0 @ 0x101F4DBF
 * Callers:
 *     ?LogDetailArrowClick@CConnectedSearchShellService@@UAGJPAUIItem@@W4UI_SCROLL_DIRECTION@@W4UI_INPUT_METHOD@@_K@Z @ 0x101F9940 (-LogDetailArrowClick@CConnectedSearchShellService@@UAGJPAUIItem@@W4UI_SCROLL_DIRECTION@@W4UI_INP.c)
 * Callees:
 *     ??0?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@QAE@ABV012@@Z @ 0x101BFB01 (--0-$MoveOnCopy@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Inter.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x101DAE3D (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_101DAE3D.c)
 */

volatile signed __int32 **__thiscall lambda_fe3bc93819beaee06460d10a2504a6db_::_lambda_fe3bc93819beaee06460d10a2504a6db__0(
        volatile signed __int32 **this,
        volatile signed __int32 **a2,
        int *a3,
        int *a4,
        volatile signed __int32 **a5,
        volatile signed __int32 **a6,
        volatile signed __int32 **a7,
        volatile signed __int32 **a8,
        volatile signed __int32 **a9)
{
  volatile signed __int32 *v10; // ecx

  v10 = *a2;
  *this = *a2;
  if ( v10 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::InternalAddRef(v10);
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
    this + 1,
    a3);
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
    this + 5,
    a4);
  this[9] = *a5;
  this[10] = *a6;
  this[11] = a6[1];
  this[12] = *a7;
  this[14] = *a8;
  this[15] = a8[1];
  this[16] = *a9;
  return this;
}
