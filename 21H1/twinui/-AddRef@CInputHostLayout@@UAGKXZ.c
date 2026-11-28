/*
 * XREFs of ?AddRef@CInputHostLayout@@UAGKXZ @ 0x102A9A90
 * Callers:
 *     ?AddRef@CInputHostLayout@@WBA@AGKXZ @ 0x1015CC80 (-AddRef@CInputHostLayout@@WBA@AGKXZ.c)
 *     ?AddRef@CInputHostLayout@@WCE@AGKXZ @ 0x1015CC90 (-AddRef@CInputHostLayout@@WCE@AGKXZ.c)
 *     ?AddRef@CInputHostLayout@@WCI@AGKXZ @ 0x1015CCA0 (-AddRef@CInputHostLayout@@WCI@AGKXZ.c)
 *     ?AddRef@CInputHostLayout@@WEE@AGKXZ @ 0x1015CCB0 (-AddRef@CInputHostLayout@@WEE@AGKXZ.c)
 *     ?AddRef@CInputHostLayout@@WEI@AGKXZ @ 0x1015CCC0 (-AddRef@CInputHostLayout@@WEI@AGKXZ.c)
 * Callees:
 *     <none>
 */

int __stdcall CInputHostLayout::AddRef(int this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IImmersiveMonitorNotificationService,IImmersiveMonitorNotification>::AddRef(this);
}
