/*
 * XREFs of ?AddRef@CRTFPreviewHandler@@WM@AGKXZ @ 0x699AA590
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CRTFPreviewHandler::AddRef(int a1)
{
  return CIncludeInLibraryContextMenu::AddRef((CIncludeInLibraryContextMenu *)(a1 - 12));
}
