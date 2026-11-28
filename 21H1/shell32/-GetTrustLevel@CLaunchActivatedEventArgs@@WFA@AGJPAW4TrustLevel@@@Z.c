/*
 * XREFs of ?GetTrustLevel@CLaunchActivatedEventArgs@@WFA@AGJPAW4TrustLevel@@@Z @ 0x699B5880
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CLaunchActivatedEventArgs::GetTrustLevel(int a1, enum TrustLevel *a2)
{
  return CPropertyChangedEventArgs::GetTrustLevel((CPropertyChangedEventArgs *)(a1 - 80), a2);
}
