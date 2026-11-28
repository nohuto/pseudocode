/*
 * XREFs of Fl48SendNeighborAdvertisement @ 0x1C00898F0
 * Callers:
 *     <none>
 * Callees:
 *     Fl48pSendArpPacket @ 0x1C0089950 (Fl48pSendArpPacket.c)
 */

__int64 __fastcall Fl48SendNeighborAdvertisement(_QWORD *a1)
{
  return Fl48pSendArpPacket(*a1, a1[1], a1[2], a1[3], 2);
}
