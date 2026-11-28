/*
 * XREFs of ?get_FileId@InternalFeedbackItem@Feedback@Internal@Windows@@UAGJPAPAUHSTRING__@@@Z @ 0x101C73D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall Windows::Internal::Feedback::InternalFeedbackItem::get_FileId(HSTRING *this, HSTRING *newString)
{
  return WindowsDuplicateString(this[10], newString);
}
