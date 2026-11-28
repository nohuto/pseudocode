/*
 * XREFs of ?Release@CInputHostLayout@@UAGKXZ @ 0x100AC1B0
 * Callers:
 *     ?Release@CInputHostLayout@@WBA@AGKXZ @ 0x1015CD70 (-Release@CInputHostLayout@@WBA@AGKXZ.c)
 *     ?Release@CInputHostLayout@@WCE@AGKXZ @ 0x1015CD80 (-Release@CInputHostLayout@@WCE@AGKXZ.c)
 *     ?Release@CInputHostLayout@@WCI@AGKXZ @ 0x1015CD90 (-Release@CInputHostLayout@@WCI@AGKXZ.c)
 *     ?Release@CInputHostLayout@@WEE@AGKXZ @ 0x1015CDA0 (-Release@CInputHostLayout@@WEE@AGKXZ.c)
 *     ?Release@CInputHostLayout@@WEI@AGKXZ @ 0x1015CDB0 (-Release@CInputHostLayout@@WEI@AGKXZ.c)
 * Callees:
 *     <none>
 */

int __stdcall CInputHostLayout::Release(CInputHostLayout *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IPrivilegedOperationsConsumer,IRemoteAppBrokerFactory>::Release(this);
}
