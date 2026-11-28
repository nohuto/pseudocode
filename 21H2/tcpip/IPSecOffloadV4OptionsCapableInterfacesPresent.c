/*
 * XREFs of IPSecOffloadV4OptionsCapableInterfacesPresent @ 0x1C0244B1C
 * Callers:
 *     IPSecIsOptionsOffloadable @ 0x1C0186AA0 (IPSecIsOptionsOffloadable.c)
 * Callees:
 *     <none>
 */

bool IPSecOffloadV4OptionsCapableInterfacesPresent()
{
  return gIPSecNumV4OptionsIf != 0;
}
