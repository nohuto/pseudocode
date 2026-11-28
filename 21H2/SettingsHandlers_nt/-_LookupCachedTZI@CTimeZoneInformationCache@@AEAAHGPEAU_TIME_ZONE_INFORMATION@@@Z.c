/*
 * XREFs of ?_LookupCachedTZI@CTimeZoneInformationCache@@AEAAHGPEAU_TIME_ZONE_INFORMATION@@@Z @ 0x1801BDCEC
 * Callers:
 *     ?GetTZIForYear@CTimeZoneInformationCache_InitOnDemand@@QEAAQEAU_TIME_ZONE_INFORMATION@@GPEAU2@@Z @ 0x1801BDDA8 (-GetTZIForYear@CTimeZoneInformationCache_InitOnDemand@@QEAAQEAU_TIME_ZONE_INFORMATION@@GPEAU2@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTimeZoneInformationCache::_LookupCachedTZI(
        CTimeZoneInformationCache *this,
        __int16 a2,
        struct _TIME_ZONE_INFORMATION *a3)
{
  unsigned int v3; // r11d
  unsigned int v4; // r9d
  unsigned int v6; // edi
  unsigned int v7; // ebx
  char *v8; // rdx
  LONG v9; // eax
  LONG v10; // ecx

  v3 = *((_DWORD *)this + 771);
  v4 = *((_DWORD *)this + 773);
  v6 = 0;
  v7 = 0;
  if ( v3 )
  {
    while ( *((_WORD *)this + 24 * v4) != a2 )
    {
      ++v7;
      v4 = v4 + 1 < v3 ? v4 + 1 : 0;
      if ( v7 >= v3 )
        return v6;
    }
    v6 = 1;
    v8 = (char *)this + 48 * v4;
    v9 = *((_DWORD *)v8 + 1);
    a3->StandardName[0] = 0;
    a3->Bias = v9;
    a3->StandardDate = *(SYSTEMTIME *)(v8 + 8);
    v10 = *((_DWORD *)v8 + 6);
    a3->DaylightName[0] = 0;
    a3->StandardBias = v10;
    a3->DaylightDate = *(SYSTEMTIME *)(v8 + 28);
    a3->DaylightBias = *((_DWORD *)v8 + 11);
    *((_DWORD *)this + 773) = v4;
  }
  return v6;
}
