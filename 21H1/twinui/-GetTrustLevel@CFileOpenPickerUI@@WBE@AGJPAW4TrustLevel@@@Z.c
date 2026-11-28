/*
 * XREFs of ?GetTrustLevel@CFileOpenPickerUI@@WBE@AGJPAW4TrustLevel@@@Z @ 0x1015F080
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFileOpenPickerUI::GetTrustLevel(int a1, int *a2)
{
  return ShellDragUIOverride::GetContentVisibility((ShellDragUIOverride *)(a1 - 20), a2);
}
