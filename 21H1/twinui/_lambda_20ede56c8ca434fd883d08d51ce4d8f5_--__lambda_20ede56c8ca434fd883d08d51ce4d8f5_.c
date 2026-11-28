/*
 * XREFs of _lambda_20ede56c8ca434fd883d08d51ce4d8f5_::__lambda_20ede56c8ca434fd883d08d51ce4d8f5_ @ 0x101F4FA6
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_20ede56c8ca434fd883d08d51ce4d8f5___::_scalar_deleting_destructor_ @ 0x101F7020 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_20ede56c8ca434fd883d08d51ce4d8f5___--_scala.c)
 *     ?LogLocalRankerData@CConnectedSearchShellService@@UAGJPBGPAUIObjectArray@@N1@Z @ 0x101FA1D0 (-LogLocalRankerData@CConnectedSearchShellService@@UAGJPBGPAUIObjectArray@@N1@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x10110280 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImm_ea_10110280.c)
 */

unsigned int __thiscall lambda_20ede56c8ca434fd883d08d51ce4d8f5_::__lambda_20ede56c8ca434fd883d08d51ce4d8f5_(
        CEnumerableObjectCollection **this)
{
  unsigned int result; // eax

  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(this + 12);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(this + 8);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)(this + 1));
  result = (unsigned int)*this;
  if ( *this )
  {
    *this = 0;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(result);
  }
  return result;
}
