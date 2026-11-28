/*
 * XREFs of ?GetTrustLevel@CCachedFileUpdaterActivatedEventArgs@@W7AGJPAW4TrustLevel@@@Z @ 0x10157540
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CCachedFileUpdaterActivatedEventArgs::GetTrustLevel(int a1, int *a2)
{
  return ShellDragUIOverride::GetContentVisibility((ShellDragUIOverride *)(a1 - 8), a2);
}
