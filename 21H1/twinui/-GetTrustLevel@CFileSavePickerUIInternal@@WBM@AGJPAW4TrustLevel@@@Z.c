/*
 * XREFs of ?GetTrustLevel@CFileSavePickerUIInternal@@WBM@AGJPAW4TrustLevel@@@Z @ 0x1015F0A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFileSavePickerUIInternal::GetTrustLevel(int a1, int *a2)
{
  return ShellDragUIOverride::GetContentVisibility((ShellDragUIOverride *)(a1 - 28), a2);
}
