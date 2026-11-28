/*
 * XREFs of PciInitializeFeatureStaging @ 0x1C0011E50
 * Callers:
 *     DriverEntry @ 0x1C006E75C (DriverEntry.c)
 * Callees:
 *     wil_InitializeFeatureStaging @ 0x1C006E078 (wil_InitializeFeatureStaging.c)
 */

__int64 PciInitializeFeatureStaging()
{
  return wil_InitializeFeatureStaging();
}
