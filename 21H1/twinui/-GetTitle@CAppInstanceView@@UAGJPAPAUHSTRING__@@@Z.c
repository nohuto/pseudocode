/*
 * XREFs of ?GetTitle@CAppInstanceView@@UAGJPAPAUHSTRING__@@@Z @ 0x1030C1E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CAppInstanceView::GetTitle(HSTRING *this, HSTRING *newString)
{
  return WindowsDuplicateString(this[36], newString);
}
