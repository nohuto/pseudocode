/*
 * XREFs of _lambda_2d4406fb6b065839b3af750f14e33e38_::__lambda_2d4406fb6b065839b3af750f14e33e38_ @ 0x101F4FD4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2d4406fb6b065839b3af750f14e33e38___::_scalar_deleting_destructor_ @ 0x101F70B0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2d4406fb6b065839b3af750f14e33e38___--_scala.c)
 *     ?LogSuggestionClick@CConnectedSearchShellService@@UAGJW4QUERY_SOURCE@@PBGPAUIObjectArray@@II1PAPAG@Z @ 0x101FB540 (-LogSuggestionClick@CConnectedSearchShellService@@UAGJW4QUERY_SOURCE@@PBGPAUIObjectArray@@II1PAP.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x10110280 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImm_ea_10110280.c)
 */

unsigned int __thiscall lambda_2d4406fb6b065839b3af750f14e33e38_::__lambda_2d4406fb6b065839b3af750f14e33e38_(
        CEnumerableObjectCollection **this)
{
  unsigned int result; // eax

  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)(this + 12));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)(this + 6));
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(this + 5);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)(this + 1));
  result = (unsigned int)*this;
  if ( *this )
  {
    *this = 0;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(result);
  }
  return result;
}
