/*
 * XREFs of IgmppIsMulticastDiscoveryAllowed @ 0x1C009A4B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall IgmppIsMulticastDiscoveryAllowed(_DWORD *a1)
{
  return *a1 != in4addr_allnodesonlink;
}
