/*
 * XREFs of _lambda_f974c585d52d21bc9cea42a3a22c6b14_::__lambda_f974c585d52d21bc9cea42a3a22c6b14_ @ 0x101F50C1
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f974c585d52d21bc9cea42a3a22c6b14___::_scalar_deleting_destructor_ @ 0x101F73F0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_f974c585d52d21bc9cea42a3a22c6b14___--_scala.c)
 *     ?LogTemplateError@CConnectedSearchShellService@@UAGJPAUIItem@@PBGJ@Z @ 0x101FBD10 (-LogTemplateError@CConnectedSearchShellService@@UAGJPAUIItem@@PBGJ@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x10110280 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImm_ea_10110280.c)
 */

unsigned int __thiscall lambda_f974c585d52d21bc9cea42a3a22c6b14_::__lambda_f974c585d52d21bc9cea42a3a22c6b14_(
        unsigned int *this)
{
  unsigned int result; // eax

  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)(this + 16));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)(this + 12));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)(this + 8));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)(this + 1));
  result = *this;
  if ( *this )
  {
    *this = 0;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(result);
  }
  return result;
}
