/*
 * XREFs of IPSecOffloadV6ExtensionsCapableInterfacesPresent @ 0x1C0244B30
 * Callers:
 *     IPSecIsOptionsOffloadable @ 0x1C0186AA0 (IPSecIsOptionsOffloadable.c)
 * Callees:
 *     <none>
 */

bool IPSecOffloadV6ExtensionsCapableInterfacesPresent()
{
  return gIPSecNumV6ExtHeadersIf != 0;
}
