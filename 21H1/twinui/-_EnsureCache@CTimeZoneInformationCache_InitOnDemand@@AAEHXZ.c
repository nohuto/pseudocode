/*
 * XREFs of ?_EnsureCache@CTimeZoneInformationCache_InitOnDemand@@AAEHXZ @ 0x103CE424
 * Callers:
 *     ?GetTZIForYear@CTimeZoneInformationCache_InitOnDemand@@QAEQAU_TIME_ZONE_INFORMATION@@GPAU2@@Z @ 0x103CE111 (-GetTZIForYear@CTimeZoneInformationCache_InitOnDemand@@QAEQAU_TIME_ZONE_INFORMATION@@GPAU2@@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CTimeZoneInformationCache@@QAE@XZ @ 0x103CDFDC (--0CTimeZoneInformationCache@@QAE@XZ.c)
 */

BOOL __thiscall CTimeZoneInformationCache_InitOnDemand::_EnsureCache(CTimeZoneInformationCache_InitOnDemand *this)
{
  CTimeZoneInformationCache *v1; // eax
  CTimeZoneInformationCache *v2; // edx

  if ( !g_tziCache )
  {
    v1 = (CTimeZoneInformationCache *)operator new(0xC14u);
    if ( v1 )
      v2 = CTimeZoneInformationCache::CTimeZoneInformationCache(v1);
    else
      v2 = 0;
    if ( _InterlockedCompareExchange((volatile signed __int32 *)&g_tziCache, (signed __int32)v2, 0) )
      operator delete(v2);
  }
  return g_tziCache != 0;
}
