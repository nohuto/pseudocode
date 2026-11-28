/*
 * XREFs of IPSecIsOptionsOffloadable @ 0x1C01869D0
 * Callers:
 *     IPsecCheckInterfaceAndPacket @ 0x1C024E718 (IPsecCheckInterfaceAndPacket.c)
 * Callees:
 *     IPSecOffloadV4OptionsCapableInterfacesPresent @ 0x1C0243AE4 (IPSecOffloadV4OptionsCapableInterfacesPresent.c)
 *     IPSecOffloadV6ExtensionsCapableInterfacesPresent @ 0x1C0243AF8 (IPSecOffloadV6ExtensionsCapableInterfacesPresent.c)
 *     IPsecIsOptionsOffloadableOnInterface @ 0x1C024EA90 (IPsecIsOptionsOffloadableOnInterface.c)
 */

bool __fastcall IPSecIsOptionsOffloadable(__int64 a1, int a2)
{
  return (a2 || (unsigned __int8)IPSecOffloadV4OptionsCapableInterfacesPresent())
      && (a2 != 41 || (unsigned __int8)IPSecOffloadV6ExtensionsCapableInterfacesPresent())
      && (unsigned __int8)IPsecIsOptionsOffloadableOnInterface();
}
