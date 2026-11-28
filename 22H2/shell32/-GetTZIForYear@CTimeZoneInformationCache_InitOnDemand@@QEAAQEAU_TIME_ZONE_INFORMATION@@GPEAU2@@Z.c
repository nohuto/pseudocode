/*
 * XREFs of ?GetTZIForYear@CTimeZoneInformationCache_InitOnDemand@@QEAAQEAU_TIME_ZONE_INFORMATION@@GPEAU2@@Z @ 0x1801E0488
 * Callers:
 *     ?_ConvertTimeZone@@YAJPEAU_SYSTEMTIME@@W4SHTIME_FLAGS@@1@Z @ 0x1800F68EC (-_ConvertTimeZone@@YAJPEAU_SYSTEMTIME@@W4SHTIME_FLAGS@@1@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     ?GetTZIForYear@CTimeZoneInformationCache@@QEAAHGPEAU_TIME_ZONE_INFORMATION@@@Z @ 0x1801E0350 (-GetTZIForYear@CTimeZoneInformationCache@@QEAAHGPEAU_TIME_ZONE_INFORMATION@@@Z.c)
 */

struct _TIME_ZONE_INFORMATION *__fastcall CTimeZoneInformationCache_InitOnDemand::GetTZIForYear(
        CTimeZoneInformationCache_InitOnDemand *this,
        unsigned __int16 a2,
        struct _TIME_ZONE_INFORMATION *a3)
{
  _DWORD *v5; // rax
  _DWORD *v6; // rbx

  if ( !g_tziCache )
  {
    v5 = operator new(0xC18uLL, (const struct std::nothrow_t *)&std::nothrow);
    v6 = v5;
    if ( v5 )
    {
      memset_0(v5, 0, 0xC08uLL);
      v6[770] = 0;
      v6[771] = 0;
      v6[772] = 0;
      v6[773] = 0;
    }
    else
    {
      v6 = 0LL;
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&g_tziCache, (signed __int64)v6, 0LL) )
      CZeroInitNew::operator delete(v6, (const struct std::nothrow_t *)0xC18);
  }
  if ( !g_tziCache || !(unsigned int)CTimeZoneInformationCache::GetTZIForYear((RTL_SRWLOCK *)g_tziCache, a2, a3) )
    return 0LL;
  return a3;
}
