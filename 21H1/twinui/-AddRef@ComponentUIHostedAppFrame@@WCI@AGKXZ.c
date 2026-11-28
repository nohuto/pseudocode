/*
 * XREFs of ?AddRef@ComponentUIHostedAppFrame@@WCI@AGKXZ @ 0x1015FB30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ComponentUIHostedAppFrame::AddRef(int a1)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Actions::CActionArgsImpl>::AddRef(a1 - 40);
}
