/*
 * XREFs of ??0CTimeZoneInformationCache@@QAE@XZ @ 0x103CDFDC
 * Callers:
 *     ?_EnsureCache@CTimeZoneInformationCache_InitOnDemand@@AAEHXZ @ 0x103CE424 (-_EnsureCache@CTimeZoneInformationCache_InitOnDemand@@AAEHXZ.c)
 * Callees:
 *     _memset @ 0x10127BEE (_memset.c)
 */

CTimeZoneInformationCache *__thiscall CTimeZoneInformationCache::CTimeZoneInformationCache(
        CTimeZoneInformationCache *this)
{
  CTimeZoneInformationCache *result; // eax
  size_t v3; // [esp-4h] [ebp-Ch]

  LODWORD(v3) = 3076;
  memset(this, 0, v3);
  *((_DWORD *)this + 769) = 0;
  *((_DWORD *)this + 770) = 0;
  result = this;
  *((_DWORD *)this + 771) = 0;
  *((_DWORD *)this + 772) = 0;
  return result;
}
