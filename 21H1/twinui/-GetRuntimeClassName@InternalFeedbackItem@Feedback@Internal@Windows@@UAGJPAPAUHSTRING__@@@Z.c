/*
 * XREFs of ?GetRuntimeClassName@InternalFeedbackItem@Feedback@Internal@Windows@@UAGJPAPAUHSTRING__@@@Z @ 0x10261AB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall Windows::Internal::Feedback::InternalFeedbackItem::GetRuntimeClassName(
        Windows::Internal::Feedback::InternalFeedbackItem *this,
        HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(L"Windows.Internal.Feedback.FeedbackItem", 0x26u, string);
}
