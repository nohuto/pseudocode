/*
 * XREFs of IPSecOffloadV4OptionsCapableInterfacesPresent @ 0x1C0243AF4
 * Callers:
 *     IPSecIsOptionsOffloadable @ 0x1C0185020 (IPSecIsOptionsOffloadable.c)
 * Callees:
 *     <none>
 */

bool IPSecOffloadV4OptionsCapableInterfacesPresent()
{
  return gIPSecNumV4OptionsIf != 0;
}
