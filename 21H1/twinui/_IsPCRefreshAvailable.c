/*
 * XREFs of _IsPCRefreshAvailable @ 0x101AF292
 * Callers:
 *     _CheckActivationErrorPopupRemediationActionAvailable @ 0x101AED54 (_CheckActivationErrorPopupRemediationActionAvailable.c)
 * Callees:
 *     _IsPortableOperatingSystem @ 0x101AF2AA (_IsPortableOperatingSystem.c)
 *     _IsWorkStationSKU @ 0x101AF3A2 (_IsWorkStationSKU.c)
 */

bool IsPCRefreshAvailable()
{
  return !(unsigned __int8)IsPortableOperatingSystem() && (unsigned __int8)IsWorkStationSKU();
}
