/*
 * XREFs of ?GetTrustLevel@CFileOpenPickerActivatedEventArgs@@WFM@AGJPAW4TrustLevel@@@Z @ 0x1015F060
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFileOpenPickerActivatedEventArgs::GetTrustLevel(int a1, int *a2)
{
  return ShellDragUIOverride::GetContentVisibility((ShellDragUIOverride *)(a1 - 92), a2);
}
