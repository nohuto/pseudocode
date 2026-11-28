/*
 * XREFs of ?GetRuntimeClassName@InternalFeedbackBroker@Feedback@Internal@Windows@@W7AGJPAPAUHSTRING__@@@Z @ 0x1015BEC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall Windows::Internal::Feedback::InternalFeedbackBroker::GetRuntimeClassName(int a1, HSTRING *a2)
{
  return Windows::Internal::Feedback::InternalFeedbackBroker::GetRuntimeClassName(
           (Windows::Internal::Feedback::InternalFeedbackBroker *)(a1 - 8),
           a2);
}
