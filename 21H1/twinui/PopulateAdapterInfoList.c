/*
 * XREFs of PopulateAdapterInfoList @ 0x103D45D3
 * Callers:
 *     ?GetAvailableDisplayInformation@@YGJPA_N000@Z @ 0x103D40FD (-GetAvailableDisplayInformation@@YGJPA_N000@Z.c)
 * Callees:
 *     _DSA_Create@8 @ 0x1010C700 (_DSA_Create@8.c)
 *     ?Destroy@?$CDSA_Base@U_AdapterInfo@@@@QAEHXZ @ 0x102C289A (-Destroy@-$CDSA_Base@U_AdapterInfo@@@@QAEHXZ.c)
 *     GetDisplayConfigPathAndModeInfo @ 0x103D4241 (GetDisplayConfigPathAndModeInfo.c)
 *     ?_BuildDisplayIndex@@YGJPAUDISPLAYCONFIG_PATH_INFO@@0IPAV?$CDSA@U_AdapterInfo@@@@HI_NPAH3@Z @ 0x103D47B5 (-_BuildDisplayIndex@@YGJPAUDISPLAYCONFIG_PATH_INFO@@0IPAV-$CDSA@U_AdapterInfo@@@@HI_NPAH3@Z.c)
 */

signed int __thiscall PopulateAdapterInfoList(HDSA *this)
{
  signed int result; // eax
  bool v3; // sf
  HDSA v4; // eax
  int v5; // [esp-14h] [ebp-28h]
  int v6; // [esp-10h] [ebp-24h]
  int v7; // [esp-Ch] [ebp-20h]
  int v8; // [esp-8h] [ebp-1Ch]
  int v9; // [esp-4h] [ebp-18h]
  UINT32 v10; // [esp+4h] [ebp-10h] BYREF
  DISPLAYCONFIG_MODE_INFO *v11; // [esp+8h] [ebp-Ch] BYREF
  DISPLAYCONFIG_PATH_INFO *v12; // [esp+Ch] [ebp-8h] BYREF
  UINT32 v13; // [esp+10h] [ebp-4h] BYREF

  result = GetDisplayConfigPathAndModeInfo(&v13, &v12, &v10, &v11);
  if ( result >= 0 )
  {
    if ( CDSA_Base<_AdapterInfo>::Destroy(this) && (v4 = DSA_Create(24, 3), (*this = v4) != 0) )
    {
      return _BuildDisplayIndex(v13, this, v5, v6, v7, v8, v9);
    }
    else
    {
      result = GetLastError();
      v3 = result < 0;
      if ( result > 0 )
      {
        result = (unsigned __int16)result | 0x80070000;
        v3 = result < 0;
      }
      if ( !v3 )
        return -2147467259;
    }
  }
  return result;
}
