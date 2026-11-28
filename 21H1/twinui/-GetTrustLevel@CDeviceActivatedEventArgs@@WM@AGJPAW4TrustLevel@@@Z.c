/*
 * XREFs of ?GetTrustLevel@CDeviceActivatedEventArgs@@WM@AGJPAW4TrustLevel@@@Z @ 0x10157590
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDeviceActivatedEventArgs::GetTrustLevel(int a1, int *a2)
{
  return ShellDragUIOverride::GetContentVisibility((ShellDragUIOverride *)(a1 - 12), a2);
}
