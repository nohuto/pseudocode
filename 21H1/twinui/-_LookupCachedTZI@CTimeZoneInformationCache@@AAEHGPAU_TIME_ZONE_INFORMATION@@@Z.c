/*
 * XREFs of ?_LookupCachedTZI@CTimeZoneInformationCache@@AAEHGPAU_TIME_ZONE_INFORMATION@@@Z @ 0x103CE476
 * Callers:
 *     ?GetTZIForYear@CTimeZoneInformationCache@@QAEHGPAU_TIME_ZONE_INFORMATION@@@Z @ 0x103CE010 (-GetTZIForYear@CTimeZoneInformationCache@@QAEHGPAU_TIME_ZONE_INFORMATION@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CTimeZoneInformationCache::_LookupCachedTZI(
        CTimeZoneInformationCache *this,
        unsigned __int16 a2,
        struct _TIME_ZONE_INFORMATION *a3)
{
  unsigned int v4; // esi
  unsigned int v5; // ecx
  int v6; // ebx
  char *v7; // ecx
  int v9; // [esp+Ch] [ebp-4h]

  v9 = 0;
  v4 = 0;
  v5 = *((_DWORD *)this + 770);
  v6 = *((_DWORD *)this + 772);
  if ( v5 )
  {
    while ( *((_WORD *)this + 24 * v6) != a2 )
    {
      ++v4;
      v6 = v6 + 1 < v5 ? v6 + 1 : 0;
      if ( v4 >= v5 )
        return v9;
    }
    v9 = 1;
    v7 = (char *)this + 48 * v6;
    a3->Bias = *((_DWORD *)v7 + 1);
    a3->StandardName[0] = 0;
    a3->StandardDate = *(SYSTEMTIME *)(v7 + 8);
    a3->StandardBias = *((_DWORD *)v7 + 6);
    a3->DaylightName[0] = 0;
    a3->DaylightDate = *(SYSTEMTIME *)(v7 + 28);
    a3->DaylightBias = *((_DWORD *)v7 + 11);
    *((_DWORD *)this + 772) = v6;
  }
  return v9;
}
