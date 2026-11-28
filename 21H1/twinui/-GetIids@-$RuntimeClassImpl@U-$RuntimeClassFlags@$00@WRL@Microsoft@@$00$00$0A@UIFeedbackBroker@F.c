/*
 * XREFs of ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFeedbackBroker@Feedback@Internal@Windows@@UIStepsRecorder@567@VFtmBase@23@@Details@WRL@Microsoft@@W7AGJPAKPAPAU_GUID@@@Z @ 0x1015BE90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __thiscall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Feedback::IFeedbackBroker,Windows::Internal::Feedback::IStepsRecorder,Microsoft::WRL::FtmBase>::GetIids(
        void *this,
        int a2,
        unsigned int *a3,
        struct _GUID **a4)
{
  return Windows::Internal::Feedback::InternalFeedbackBroker::GetIids(
           this,
           (Windows::Internal::Feedback::InternalFeedbackBroker *)(a2 - 8),
           a3,
           a4);
}
