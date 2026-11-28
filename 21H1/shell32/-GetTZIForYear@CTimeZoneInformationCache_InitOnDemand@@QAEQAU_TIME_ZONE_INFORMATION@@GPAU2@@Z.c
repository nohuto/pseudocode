/*
 * XREFs of ?GetTZIForYear@CTimeZoneInformationCache_InitOnDemand@@QAEQAU_TIME_ZONE_INFORMATION@@GPAU2@@Z @ 0x69A20966
 * Callers:
 *     ?_ConvertTimeZone@@YGJPAU_SYSTEMTIME@@W4SHTIME_FLAGS@@1@Z @ 0x69A21F2D (-_ConvertTimeZone@@YGJPAU_SYSTEMTIME@@W4SHTIME_FLAGS@@1@Z.c)
 * Callees:
 *     ?GetTZIForYear@CTimeZoneInformationCache@@QAEHGPAU_TIME_ZONE_INFORMATION@@@Z @ 0x69A20865 (-GetTZIForYear@CTimeZoneInformationCache@@QAEHGPAU_TIME_ZONE_INFORMATION@@@Z.c)
 *     ?_EnsureCache@CTimeZoneInformationCache_InitOnDemand@@AAEHXZ @ 0x69A22262 (-_EnsureCache@CTimeZoneInformationCache_InitOnDemand@@AAEHXZ.c)
 */

struct _TIME_ZONE_INFORMATION *__thiscall CTimeZoneInformationCache_InitOnDemand::GetTZIForYear(
        CTimeZoneInformationCache_InitOnDemand *this,
        USHORT wYear,
        struct _TIME_ZONE_INFORMATION *a3)
{
  struct _TIME_ZONE_INFORMATION *v3; // esi

  if ( !CTimeZoneInformationCache_InitOnDemand::_EnsureCache(this) )
    return 0;
  v3 = a3;
  if ( !CTimeZoneInformationCache::GetTZIForYear((RTL_SRWLOCK *)g_tziCache, wYear, a3) )
    return 0;
  return v3;
}
