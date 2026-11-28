/*
 * XREFs of PciInitializeFeatureStaging @ 0x1C0012D04
 * Callers:
 *     DriverEntry @ 0x1C007075C (DriverEntry.c)
 * Callees:
 *     wil_InitializeFeatureStaging @ 0x1C0070078 (wil_InitializeFeatureStaging.c)
 */

__int64 PciInitializeFeatureStaging()
{
  return wil_InitializeFeatureStaging();
}
