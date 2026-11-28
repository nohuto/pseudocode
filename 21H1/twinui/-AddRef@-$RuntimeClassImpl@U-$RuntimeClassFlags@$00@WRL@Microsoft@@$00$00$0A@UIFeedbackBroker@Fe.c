/*
 * XREFs of ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFeedbackBroker@Feedback@Internal@Windows@@UIStepsRecorder@567@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x1013D8B0
 * Callers:
 *     ?AddRef@InternalFeedbackBroker@Feedback@Internal@Windows@@W3AGKXZ @ 0x1015BE40 (-AddRef@InternalFeedbackBroker@Feedback@Internal@Windows@@W3AGKXZ.c)
 *     ?AddRef@InternalFeedbackBroker@Feedback@Internal@Windows@@W7AGKXZ @ 0x1015BE50 (-AddRef@InternalFeedbackBroker@Feedback@Internal@Windows@@W7AGKXZ.c)
 *     ?AddRef@InternalFeedbackBroker@Feedback@Internal@Windows@@WM@AGKXZ @ 0x1015BE60 (-AddRef@InternalFeedbackBroker@Feedback@Internal@Windows@@WM@AGKXZ.c)
 * Callees:
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFeedbackBroker@Feedback@Internal@Windows@@UIStepsRecorder@567@VFtmBase@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x1013DA33 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFeedbackB.c)
 */

int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Feedback::IFeedbackBroker,Windows::Internal::Feedback::IStepsRecorder,Microsoft::WRL::FtmBase>::AddRef(
        int a1)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Feedback::IFeedbackBroker,Windows::Internal::Feedback::IStepsRecorder,Microsoft::WRL::FtmBase>::InternalAddRef(a1);
}
