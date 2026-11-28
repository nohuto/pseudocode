/*
 * XREFs of ?_CacheNotExpired@CTimeZoneInformationCache@@AAEHXZ @ 0x103CE207
 * Callers:
 *     ?GetTZIForYear@CTimeZoneInformationCache@@QAEHGPAU_TIME_ZONE_INFORMATION@@@Z @ 0x103CE010 (-GetTZIForYear@CTimeZoneInformationCache@@QAEHGPAU_TIME_ZONE_INFORMATION@@@Z.c)
 * Callees:
 *     <none>
 */

BOOL __thiscall CTimeZoneInformationCache::_CacheNotExpired(CTimeZoneInformationCache *this)
{
  return GetTickCount() - *((_DWORD *)this + 769) < 0x3E8;
}
