/*
 * XREFs of ?AddRef@CRemoveAppointmentOperation@@W7AGKXZ @ 0x101561C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CRemoveAppointmentOperation::AddRef(int a1)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::Chaining::IChainLinkEventArgs,Microsoft::WRL::FtmBase>::AddRef(a1 - 8);
}
