/*
 * XREFs of ?Release@InternalFeedbackBroker@Feedback@Internal@Windows@@UAGKXZ @ 0x102624A0
 * Callers:
 *     ?Release@InternalFeedbackBroker@Feedback@Internal@Windows@@W3AGKXZ @ 0x1015C060 (-Release@InternalFeedbackBroker@Feedback@Internal@Windows@@W3AGKXZ.c)
 *     ?Release@InternalFeedbackBroker@Feedback@Internal@Windows@@W7AGKXZ @ 0x1015C070 (-Release@InternalFeedbackBroker@Feedback@Internal@Windows@@W7AGKXZ.c)
 *     ?Release@InternalFeedbackBroker@Feedback@Internal@Windows@@WM@AGKXZ @ 0x1015C080 (-Release@InternalFeedbackBroker@Feedback@Internal@Windows@@WM@AGKXZ.c)
 * Callees:
 *     <none>
 */

unsigned int __stdcall Windows::Internal::Feedback::InternalFeedbackBroker::Release(int this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Feedback::IFeedbackBroker,Windows::Internal::Feedback::IStepsRecorder,Microsoft::WRL::FtmBase>::Release(this);
}
