/*
 * XREFs of ?GetTrustLevel@CFileSavePickerUIInternal@@WBI@AGJPAW4TrustLevel@@@Z @ 0x1015F090
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFileSavePickerUIInternal::GetTrustLevel(int a1, int *a2)
{
  return ShellDragUIOverride::GetContentVisibility((ShellDragUIOverride *)(a1 - 24), a2);
}
