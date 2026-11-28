/*
 * XREFs of ?GetRuntimeClassName@InternalFeedbackBroker@Feedback@Internal@Windows@@UAGJPAPAUHSTRING__@@@Z @ 0x10261A90
 * Callers:
 *     ?GetRuntimeClassName@InternalFeedbackBroker@Feedback@Internal@Windows@@W7AGJPAPAUHSTRING__@@@Z @ 0x1015BEC0 (-GetRuntimeClassName@InternalFeedbackBroker@Feedback@Internal@Windows@@W7AGJPAPAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall Windows::Internal::Feedback::InternalFeedbackBroker::GetRuntimeClassName(
        Windows::Internal::Feedback::InternalFeedbackBroker *this,
        HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(L"Windows.Internal.Feedback.FeedbackBroker", 0x28u, string);
}
