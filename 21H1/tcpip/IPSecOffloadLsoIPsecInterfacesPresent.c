/*
 * XREFs of IPSecOffloadLsoIPsecInterfacesPresent @ 0x1C0183EAC
 * Callers:
 *     IPSecSendOffload @ 0x1C024E32C (IPSecSendOffload.c)
 * Callees:
 *     <none>
 */

bool IPSecOffloadLsoIPsecInterfacesPresent()
{
  return gIPSecNumIPsecLsoOffloadIf != 0;
}
