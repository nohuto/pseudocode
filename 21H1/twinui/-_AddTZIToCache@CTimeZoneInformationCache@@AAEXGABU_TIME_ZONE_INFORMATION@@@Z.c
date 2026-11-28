/*
 * XREFs of ?_AddTZIToCache@CTimeZoneInformationCache@@AAEXGABU_TIME_ZONE_INFORMATION@@@Z @ 0x103CE182
 * Callers:
 *     ?GetTZIForYear@CTimeZoneInformationCache@@QAEHGPAU_TIME_ZONE_INFORMATION@@@Z @ 0x103CE010 (-GetTZIForYear@CTimeZoneInformationCache@@QAEHGPAU_TIME_ZONE_INFORMATION@@@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CTimeZoneInformationCache::_AddTZIToCache(
        CTimeZoneInformationCache *this,
        unsigned __int16 a2,
        const struct _TIME_ZONE_INFORMATION *a3)
{
  char *v4; // ecx
  unsigned int v5; // eax
  int v6; // eax

  *((_WORD *)this + 24 * *((_DWORD *)this + 771)) = a2;
  v4 = (char *)this + 48 * *((_DWORD *)this + 771);
  *((_DWORD *)v4 + 1) = a3->Bias;
  *(SYSTEMTIME *)(v4 + 8) = a3->StandardDate;
  *((_DWORD *)v4 + 6) = a3->StandardBias;
  *(SYSTEMTIME *)(v4 + 28) = a3->DaylightDate;
  *((_DWORD *)v4 + 11) = a3->DaylightBias;
  v5 = *((_DWORD *)this + 770);
  if ( v5 < 0x40 )
    *((_DWORD *)this + 770) = v5 + 1;
  v6 = *((_DWORD *)this + 771);
  *((_DWORD *)this + 772) = v6;
  *((_DWORD *)this + 771) = (unsigned int)(v6 + 1) < 0x40 ? v6 + 1 : 0;
}
