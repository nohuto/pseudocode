/*
 * XREFs of ?SetFocus@CRTFPreviewHandler@@UAGJXZ @ 0x69B2E160
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CRTFPreviewHandler::SetFocus(CRTFPreviewHandler *this)
{
  int v1; // esi

  v1 = 0;
  if ( !*((_DWORD *)this + 17) )
    return 1;
  SetFocus(*((HWND *)this + 10));
  return v1;
}
