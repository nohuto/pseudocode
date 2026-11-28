/*
 * XREFs of ?Release@CInputHostLayout@@UEAAKXZ @ 0x180088960
 * Callers:
 *     ?Release@CInputHostLayout@@WCA@EAAKXZ @ 0x1800EE560 (-Release@CInputHostLayout@@WCA@EAAKXZ.c)
 *     ?Release@CInputHostLayout@@WEI@EAAKXZ @ 0x1800EE570 (-Release@CInputHostLayout@@WEI@EAAKXZ.c)
 *     ?Release@CInputHostLayout@@WFA@EAAKXZ @ 0x1800EE580 (-Release@CInputHostLayout@@WFA@EAAKXZ.c)
 *     ?Release@CInputHostLayout@@WII@EAAKXZ @ 0x1800EE590 (-Release@CInputHostLayout@@WII@EAAKXZ.c)
 *     ?Release@CInputHostLayout@@WJA@EAAKXZ @ 0x1800EE5A0 (-Release@CInputHostLayout@@WJA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CInputHostLayout::Release(CInputHostLayout *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IImmersiveMonitorNotificationService,IImmersiveMonitorNotification>::Release(this);
}
