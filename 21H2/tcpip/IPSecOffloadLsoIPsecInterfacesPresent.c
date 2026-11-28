/*
 * XREFs of IPSecOffloadLsoIPsecInterfacesPresent @ 0x1C0183FEC
 * Callers:
 *     IPSecSendOffload @ 0x1C024F3DC (IPSecSendOffload.c)
 * Callees:
 *     <none>
 */

bool IPSecOffloadLsoIPsecInterfacesPresent()
{
  return gIPSecNumIPsecLsoOffloadIf != 0;
}
