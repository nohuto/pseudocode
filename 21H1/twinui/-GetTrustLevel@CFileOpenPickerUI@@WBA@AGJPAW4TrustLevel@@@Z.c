/*
 * XREFs of ?GetTrustLevel@CFileOpenPickerUI@@WBA@AGJPAW4TrustLevel@@@Z @ 0x1015F070
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFileOpenPickerUI::GetTrustLevel(int a1, int *a2)
{
  return ShellDragUIOverride::GetContentVisibility((ShellDragUIOverride *)(a1 - 16), a2);
}
