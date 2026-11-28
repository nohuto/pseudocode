/*
 * XREFs of ?GetStartLocationPath@CAppInstanceView@@UAGJPAPAUHSTRING__@@@Z @ 0x1030C0A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CAppInstanceView::GetStartLocationPath(HSTRING *this, HSTRING *newString)
{
  return WindowsDuplicateString(this[40], newString);
}
