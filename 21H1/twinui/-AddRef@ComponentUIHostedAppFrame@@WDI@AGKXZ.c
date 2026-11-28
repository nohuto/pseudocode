/*
 * XREFs of ?AddRef@ComponentUIHostedAppFrame@@WDI@AGKXZ @ 0x1015FB40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ComponentUIHostedAppFrame::AddRef(int a1)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Actions::CActionArgsImpl>::AddRef(a1 - 56);
}
