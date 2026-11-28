/*
 * XREFs of IHVPrinterDriversAllowed @ 0x1C000F768
 * Callers:
 *     QueryFunctionPdoID @ 0x1C0023570 (QueryFunctionPdoID.c)
 *     CreateStaticFunctionPDOs @ 0x1C0026420 (CreateStaticFunctionPDOs.c)
 * Callees:
 *     IsFilePresent @ 0x1C000F788 (IsFilePresent.c)
 */

_BOOL8 IHVPrinterDriversAllowed()
{
  return (unsigned int)IsFilePresent() == 0;
}
