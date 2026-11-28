/*
 * XREFs of PciDeregisterWithEM @ 0x1C0065434
 * Callers:
 *     DriverEntry @ 0x1C006E75C (DriverEntry.c)
 * Callees:
 *     <none>
 */

__int64 PciDeregisterWithEM()
{
  __int64 result; // rax

  if ( WPP_MAIN_CB.SecurityDescriptor )
    return EmProviderDeregister();
  return result;
}
