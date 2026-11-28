/*
 * XREFs of ?GetTrustLevel@CDeviceActivatedEventArgs@@WIM@AGJPAW4TrustLevel@@@Z @ 0x10157580
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDeviceActivatedEventArgs::GetTrustLevel(int a1, int *a2)
{
  return ShellDragUIOverride::GetContentVisibility((ShellDragUIOverride *)(a1 - 140), a2);
}
