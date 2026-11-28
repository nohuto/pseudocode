/*
 * XREFs of ?SetWindow@CRTFPreviewHandler@@UAGJPAUHWND__@@PBUtagRECT@@@Z @ 0x69971C20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CRTFPreviewHandler::SetWindow(CRTFPreviewHandler *this, HWND a2, const struct tagRECT *a3)
{
  int result; // eax

  *((_DWORD *)this + 9) = a2;
  result = 0;
  *(struct tagRECT *)((char *)this + 44) = *a3;
  return result;
}
