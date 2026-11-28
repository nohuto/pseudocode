/*
 * XREFs of ?GetTrustLevel@CLaunchActivatedEventArgs@@WFE@AGJPAW4TrustLevel@@@Z @ 0x699B5890
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CLaunchActivatedEventArgs::GetTrustLevel(int a1, enum TrustLevel *a2)
{
  return CPropertyChangedEventArgs::GetTrustLevel((CPropertyChangedEventArgs *)(a1 - 84), a2);
}
