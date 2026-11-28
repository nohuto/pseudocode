/*
 * XREFs of ?GetSaveFileName@CAppInstanceView@@UAGJPAPAUHSTRING__@@@Z @ 0x1030BC90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CAppInstanceView::GetSaveFileName(HSTRING *this, HSTRING *newString)
{
  return WindowsDuplicateString(this[37], newString);
}
