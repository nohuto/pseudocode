/*
 * XREFs of ?GetTrustLevel@CBrokeredAppointmentsManager@@W3AGJPAW4TrustLevel@@@Z @ 0x10156770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CBrokeredAppointmentsManager::GetTrustLevel(int a1, int *a2)
{
  return ShellDragUIOverride::GetContentVisibility((ShellDragUIOverride *)(a1 - 4), a2);
}
