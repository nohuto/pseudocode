/*
 * XREFs of ?GetTrustLevel@CDeviceActivatedEventArgs@@WFA@AGJPAW4TrustLevel@@@Z @ 0x10157550
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDeviceActivatedEventArgs::GetTrustLevel(int a1, int *a2)
{
  return ShellDragUIOverride::GetContentVisibility((ShellDragUIOverride *)(a1 - 80), a2);
}
