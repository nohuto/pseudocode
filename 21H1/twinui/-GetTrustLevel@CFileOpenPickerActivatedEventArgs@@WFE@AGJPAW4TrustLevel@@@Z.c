/*
 * XREFs of ?GetTrustLevel@CFileOpenPickerActivatedEventArgs@@WFE@AGJPAW4TrustLevel@@@Z @ 0x10157560
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFileOpenPickerActivatedEventArgs::GetTrustLevel(int a1, int *a2)
{
  return ShellDragUIOverride::GetContentVisibility((ShellDragUIOverride *)(a1 - 84), a2);
}
