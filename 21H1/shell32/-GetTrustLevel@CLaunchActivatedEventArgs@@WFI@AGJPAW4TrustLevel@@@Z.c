/*
 * XREFs of ?GetTrustLevel@CLaunchActivatedEventArgs@@WFI@AGJPAW4TrustLevel@@@Z @ 0x699B58A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CLaunchActivatedEventArgs::GetTrustLevel(int a1, enum TrustLevel *a2)
{
  return CPropertyChangedEventArgs::GetTrustLevel((CPropertyChangedEventArgs *)(a1 - 88), a2);
}
