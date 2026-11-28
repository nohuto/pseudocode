/*
 * XREFs of ArbLibraryDeinitialize @ 0x1C00284B8
 * Callers:
 *     PciDriverUnload @ 0x1C0067A90 (PciDriverUnload.c)
 * Callees:
 *     <none>
 */

void ArbLibraryDeinitialize()
{
  if ( ArbMmConfigRange )
  {
    ExFreePoolWithTag(ArbMmConfigRange, 0x4E627241u);
    ArbMmConfigRange = 0LL;
  }
}
