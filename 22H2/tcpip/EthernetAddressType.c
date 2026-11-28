/*
 * XREFs of EthernetAddressType @ 0x1C0166054
 * Callers:
 *     IppUpdateNeighbor @ 0x1C0060A90 (IppUpdateNeighbor.c)
 * Callees:
 *     memcmp @ 0x1C00A6C60 (memcmp.c)
 */

DL_ADDRESS_TYPE __stdcall EthernetAddressType(const UCHAR *Address)
{
  if ( (*Address & 1) != 0 )
    return 2 - (memcmp(Address, &eui48_broadcast, 6uLL) != 0);
  else
    return 0;
}
