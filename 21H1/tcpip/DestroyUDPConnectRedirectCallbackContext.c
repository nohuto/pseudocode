/*
 * XREFs of DestroyUDPConnectRedirectCallbackContext @ 0x1C008F9BC
 * Callers:
 *     UdpConnectRedirect @ 0x1C008F7FC (UdpConnectRedirect.c)
 *     UDPConnectRedirectCallback @ 0x1C011BF10 (UDPConnectRedirectCallback.c)
 * Callees:
 *     <none>
 */

void __fastcall DestroyUDPConnectRedirectCallbackContext(_QWORD *P)
{
  void *v2; // rcx

  v2 = (void *)P[2];
  if ( v2 )
    ExFreePoolWithTag(v2, 0x74727543u);
  ExFreePoolWithTag(P, 0x74727543u);
}
