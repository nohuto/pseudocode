/*
 * XREFs of ?GetTZIForYear@CTimeZoneInformationCache@@QAEHGPAU_TIME_ZONE_INFORMATION@@@Z @ 0x103CE010
 * Callers:
 *     ?GetTZIForYear@CTimeZoneInformationCache_InitOnDemand@@QAEQAU_TIME_ZONE_INFORMATION@@GPAU2@@Z @ 0x103CE111 (-GetTZIForYear@CTimeZoneInformationCache_InitOnDemand@@QAEQAU_TIME_ZONE_INFORMATION@@GPAU2@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?_AddTZIToCache@CTimeZoneInformationCache@@AAEXGABU_TIME_ZONE_INFORMATION@@@Z @ 0x103CE182 (-_AddTZIToCache@CTimeZoneInformationCache@@AAEXGABU_TIME_ZONE_INFORMATION@@@Z.c)
 *     ?_CacheNotExpired@CTimeZoneInformationCache@@AAEHXZ @ 0x103CE207 (-_CacheNotExpired@CTimeZoneInformationCache@@AAEHXZ.c)
 *     ?_LookupCachedTZI@CTimeZoneInformationCache@@AAEHGPAU_TIME_ZONE_INFORMATION@@@Z @ 0x103CE476 (-_LookupCachedTZI@CTimeZoneInformationCache@@AAEHGPAU_TIME_ZONE_INFORMATION@@@Z.c)
 */

int __thiscall CTimeZoneInformationCache::GetTZIForYear(
        RTL_SRWLOCK *this,
        USHORT wYear,
        struct _TIME_ZONE_INFORMATION *a3)
{
  int v4; // edi
  _TIME_ZONE_INFORMATION ptzi; // [esp+10h] [ebp-B0h] BYREF

  v4 = 0;
  AcquireSRWLockShared(this + 768);
  if ( CTimeZoneInformationCache::_CacheNotExpired((CTimeZoneInformationCache *)this) )
    v4 = CTimeZoneInformationCache::_LookupCachedTZI((CTimeZoneInformationCache *)this, wYear, a3);
  ReleaseSRWLockShared(this + 768);
  if ( !v4 )
  {
    GetTimeZoneInformationForYear(wYear, 0, &ptzi);
    AcquireSRWLockExclusive(this + 768);
    if ( CTimeZoneInformationCache::_CacheNotExpired((CTimeZoneInformationCache *)this) )
    {
      v4 = CTimeZoneInformationCache::_LookupCachedTZI((CTimeZoneInformationCache *)this, wYear, a3);
    }
    else
    {
      this[770].Ptr = 0;
      this[771].Ptr = 0;
      this[772].Ptr = 0;
      this[769].Ptr = (PVOID)GetTickCount();
    }
    if ( !v4 )
    {
      CTimeZoneInformationCache::_AddTZIToCache((CTimeZoneInformationCache *)this, wYear, &ptzi);
      v4 = CTimeZoneInformationCache::_LookupCachedTZI((CTimeZoneInformationCache *)this, wYear, a3);
    }
    ReleaseSRWLockExclusive(this + 768);
  }
  return v4;
}
