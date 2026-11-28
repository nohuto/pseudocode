/*
 * XREFs of IPSecOffloadV4OptionsCapableInterfacesPresent @ 0x1C0243AE4
 * Callers:
 *     IPSecIsOptionsOffloadable @ 0x1C01869D0 (IPSecIsOptionsOffloadable.c)
 * Callees:
 *     <none>
 */

bool IPSecOffloadV4OptionsCapableInterfacesPresent()
{
  return gIPSecNumV4OptionsIf != 0;
}
