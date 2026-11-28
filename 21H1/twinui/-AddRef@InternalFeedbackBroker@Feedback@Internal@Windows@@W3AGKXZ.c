/*
 * XREFs of ?AddRef@InternalFeedbackBroker@Feedback@Internal@Windows@@W3AGKXZ @ 0x1015BE40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall Windows::Internal::Feedback::InternalFeedbackBroker::AddRef(int a1)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Feedback::IFeedbackBroker,Windows::Internal::Feedback::IStepsRecorder,Microsoft::WRL::FtmBase>::AddRef(a1 - 4);
}
