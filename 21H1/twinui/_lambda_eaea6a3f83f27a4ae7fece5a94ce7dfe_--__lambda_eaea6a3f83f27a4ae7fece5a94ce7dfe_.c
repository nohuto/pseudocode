/*
 * XREFs of _lambda_eaea6a3f83f27a4ae7fece5a94ce7dfe_::__lambda_eaea6a3f83f27a4ae7fece5a94ce7dfe_ @ 0x101F5048
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_eaea6a3f83f27a4ae7fece5a94ce7dfe___::_scalar_deleting_destructor_ @ 0x101F7250 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_eaea6a3f83f27a4ae7fece5a94ce7dfe___--_scala.c)
 *     ?LogLocalResultClick@CConnectedSearchShellService@@UAGJPBG0W4UI_INPUT_METHOD@@PAUIViewportData@@@Z @ 0x101FA300 (-LogLocalResultClick@CConnectedSearchShellService@@UAGJPBG0W4UI_INPUT_METHOD@@PAUIViewportData@@.c)
 *     ?LogWebResultClick@CConnectedSearchShellService@@UAGJPAUIItem@@W4UI_INPUT_METHOD@@PAUIViewportData@@@Z @ 0x101FC5D0 (-LogWebResultClick@CConnectedSearchShellService@@UAGJPAUIItem@@W4UI_INPUT_METHOD@@PAUIViewportDa.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x10110280 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImm_ea_10110280.c)
 */

unsigned int __thiscall lambda_eaea6a3f83f27a4ae7fece5a94ce7dfe_::__lambda_eaea6a3f83f27a4ae7fece5a94ce7dfe_(
        unsigned int *this)
{
  unsigned int v2; // ecx
  unsigned int result; // eax

  v2 = this[13];
  if ( v2 )
  {
    this[13] = 0;
    (*(void (__thiscall **)(_DWORD, unsigned int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  }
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
