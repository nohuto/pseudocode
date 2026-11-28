/*
 * XREFs of ?GetTrustLevel@CCachedFileUpdaterActivatedEventArgs@@WFI@AGJPAW4TrustLevel@@@Z @ 0x10157570
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CCachedFileUpdaterActivatedEventArgs::GetTrustLevel(int a1, int *a2)
{
  return ShellDragUIOverride::GetContentVisibility((ShellDragUIOverride *)(a1 - 88), a2);
}
