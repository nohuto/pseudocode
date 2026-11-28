/*
 * XREFs of ?_CacheNotExpired@CTimeZoneInformationCache@@AAEHXZ @ 0x69A21E5A
 * Callers:
 *     ?GetTZIForYear@CTimeZoneInformationCache@@QAEHGPAU_TIME_ZONE_INFORMATION@@@Z @ 0x69A20865 (-GetTZIForYear@CTimeZoneInformationCache@@QAEHGPAU_TIME_ZONE_INFORMATION@@@Z.c)
 * Callees:
 *     <none>
 */

BOOL __thiscall CTimeZoneInformationCache::_CacheNotExpired(CTimeZoneInformationCache *this)
{
  return GetTickCount() - *((_DWORD *)this + 769) < 0x3E8;
}
