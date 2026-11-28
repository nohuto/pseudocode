/*
 * XREFs of _lambda_b12c310262cee12a868fabcbe9a1c0d1_::__lambda_b12c310262cee12a868fabcbe9a1c0d1_ @ 0x101F4EF7
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b12c310262cee12a868fabcbe9a1c0d1___::_scalar_deleting_destructor_ @ 0x101F6F60 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b12c310262cee12a868fabcbe9a1c0d1___--_scala.c)
 *     ?LogAppBarClick@CConnectedSearchShellService@@UAGJPAUIItem@@PBG@Z @ 0x101F8EC0 (-LogAppBarClick@CConnectedSearchShellService@@UAGJPAUIItem@@PBG@Z.c)
 *     ?LogSuggestionContextMenuClick@CConnectedSearchShellService@@UAGJPBGPAUIItem@@0@Z @ 0x101FB9B0 (-LogSuggestionContextMenuClick@CConnectedSearchShellService@@UAGJPBGPAUIItem@@0@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x10110280 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImm_ea_10110280.c)
 */

unsigned int __thiscall lambda_b12c310262cee12a868fabcbe9a1c0d1_::__lambda_b12c310262cee12a868fabcbe9a1c0d1_(
        unsigned int *this)
{
  unsigned int result; // eax

  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)(this + 12));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)(this + 5));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)(this + 1));
  result = *this;
  if ( *this )
  {
    *this = 0;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(result);
  }
  return result;
}
