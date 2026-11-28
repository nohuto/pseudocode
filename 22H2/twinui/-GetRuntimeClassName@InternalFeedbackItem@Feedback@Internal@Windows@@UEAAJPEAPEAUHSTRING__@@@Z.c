/*
 * XREFs of ?GetRuntimeClassName@InternalFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180233C50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::Internal::Feedback::InternalFeedbackItem::GetRuntimeClassName(
        Windows::Internal::Feedback::InternalFeedbackItem *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Internal.Feedback.FeedbackItem", 0x26u, a2);
}
