/*
 * XREFs of UdpIncompatibleUsoCalloutNotify @ 0x1C011AE90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall UdpIncompatibleUsoCalloutNotify(char a1)
{
  UdpIncompatibleUsoCallouts = a1 == 0;
  _InterlockedIncrement(&UdpUsoEpoch);
  return 0LL;
}
