/*
 * XREFs of ?QueryFocus@CRTFPreviewHandler@@UAGJPAPAUHWND__@@@Z @ 0x69B2E0E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CRTFPreviewHandler::QueryFocus(CRTFPreviewHandler *this, HWND *a2)
{
  *a2 = GetFocus();
  return 0;
}
