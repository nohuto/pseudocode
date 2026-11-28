/*
 * XREFs of ?Release@ComponentUIHostedAppFrame@@UEAAKXZ @ 0x180319C00
 * Callers:
 *     ?Release@ComponentUIHostedAppFrame@@W7EAAKXZ @ 0x1800F13D0 (-Release@ComponentUIHostedAppFrame@@W7EAAKXZ.c)
 *     ?Release@ComponentUIHostedAppFrame@@WBA@EAAKXZ @ 0x1800F13E0 (-Release@ComponentUIHostedAppFrame@@WBA@EAAKXZ.c)
 *     ?Release@ComponentUIHostedAppFrame@@WBI@EAAKXZ @ 0x1800F13F0 (-Release@ComponentUIHostedAppFrame@@WBI@EAAKXZ.c)
 *     ?Release@ComponentUIHostedAppFrame@@WCA@EAAKXZ @ 0x1800F1400 (-Release@ComponentUIHostedAppFrame@@WCA@EAAKXZ.c)
 *     ?Release@ComponentUIHostedAppFrame@@WCI@EAAKXZ @ 0x1800F1410 (-Release@ComponentUIHostedAppFrame@@WCI@EAAKXZ.c)
 *     ?Release@ComponentUIHostedAppFrame@@WEA@EAAKXZ @ 0x1800F1420 (-Release@ComponentUIHostedAppFrame@@WEA@EAAKXZ.c)
 *     ?Release@ComponentUIHostedAppFrame@@WEI@EAAKXZ @ 0x1800F1430 (-Release@ComponentUIHostedAppFrame@@WEI@EAAKXZ.c)
 *     ?Release@ComponentUIHostedAppFrame@@WFA@EAAKXZ @ 0x1800F1440 (-Release@ComponentUIHostedAppFrame@@WFA@EAAKXZ.c)
 *     ?Release@ComponentUIHostedAppFrame@@WFI@EAAKXZ @ 0x1800F1450 (-Release@ComponentUIHostedAppFrame@@WFI@EAAKXZ.c)
 *     ?Release@ComponentUIHostedAppFrame@@WHA@EAAKXZ @ 0x1800F1460 (-Release@ComponentUIHostedAppFrame@@WHA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ComponentUIHostedAppFrame::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::ChainInterfaces<IHostedApplicationBridgeWindow,IHostedApplicationFrameWindow,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IInspectable,IObjectWithWindow,CWRLObjectWithSite,IInputObject,IComponentUIHostedAppFrame,IServiceProvider,IHostedApplicationTaskCompletion>::Release(this);
}
