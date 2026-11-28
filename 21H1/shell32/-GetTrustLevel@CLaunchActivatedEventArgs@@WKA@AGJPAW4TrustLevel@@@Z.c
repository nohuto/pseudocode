/*
 * XREFs of ?GetTrustLevel@CLaunchActivatedEventArgs@@WKA@AGJPAW4TrustLevel@@@Z @ 0x699B58D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CLaunchActivatedEventArgs::GetTrustLevel(int a1, enum TrustLevel *a2)
{
  return CPropertyChangedEventArgs::GetTrustLevel((CPropertyChangedEventArgs *)(a1 - 160), a2);
}
