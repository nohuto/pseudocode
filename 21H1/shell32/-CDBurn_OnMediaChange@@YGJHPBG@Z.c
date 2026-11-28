/*
 * XREFs of ?CDBurn_OnMediaChange@@YGJHPBG@Z @ 0x699755D6
 * Callers:
 *     ?OnMediaRemoval@CMountPoint@@SGXPBG@Z @ 0x699753A9 (-OnMediaRemoval@CMountPoint@@SGXPBG@Z.c)
 *     ?CDBurn_OnDeviceChange@@YGJHPBG@Z @ 0x69A28E54 (-CDBurn_OnDeviceChange@@YGJHPBG@Z.c)
 *     ?_EnsureUserIntentForDisc@CCDBurn@@CG?AW4DialogResult@CPrepareDiscDialog@@PAUHWND__@@HPBGH@Z @ 0x69A2E9A0 (-_EnsureUserIntentForDisc@CCDBurn@@CG-AW4DialogResult@CPrepareDiscDialog@@PAUHWND__@@HPBGH@Z.c)
 *     ?FormatThreadProc@@YGKPAX@Z @ 0x69A692F0 (-FormatThreadProc@@YGKPAX@Z.c)
 *     _SHELL32_CDBurn_OnMediaChange@8 @ 0x69AD4360 (_SHELL32_CDBurn_OnMediaChange@8.c)
 *     ?FormatThreadProc@CUdfFormatter@@AAGKXZ @ 0x69BFE523 (-FormatThreadProc@CUdfFormatter@@AAGKXZ.c)
 *     ?OnMediaArrival@CMountPoint@@SGXPBG@Z @ 0x69C219EE (-OnMediaArrival@CMountPoint@@SGXPBG@Z.c)
 * Callees:
 *     ?_HandleBookkeeping@CCDBurn@@CGXPBGH@Z @ 0x6996DA84 (-_HandleBookkeeping@CCDBurn@@CGXPBGH@Z.c)
 *     ?_GetCachedDriveInfoForDriveIndex@CCDBurn@@CGJHPAGKPAKPAH2@Z @ 0x6997566E (-_GetCachedDriveInfoForDriveIndex@CCDBurn@@CGJHPAGKPAKPAH2@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_DumpDiscInfo@CCDBurn@@CGJPBG@Z @ 0x69A2E49B (-_DumpDiscInfo@CCDBurn@@CGJPBG@Z.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     _WPP_SF_DS@24 @ 0x69A35596 (_WPP_SF_DS@24.c)
 */

int __fastcall CDBurn_OnMediaChange(int a1, const WCHAR *a2)
{
  int CachedDriveInfoForDriveIndex; // esi
  int *v6; // [esp+0h] [ebp-220h]
  const unsigned __int16 *v7; // [esp+0h] [ebp-220h]
  int *v8; // [esp+4h] [ebp-21Ch]
  unsigned __int16 v9[2]; // [esp+Ch] [ebp-214h] BYREF
  _BYTE v10[524]; // [esp+10h] [ebp-210h] BYREF

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_DS(*((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5), a1, a2);
  CachedDriveInfoForDriveIndex = -2147467259;
  if ( PathGetDriveNumberW(a2) >= 0 )
  {
    CachedDriveInfoForDriveIndex = CCDBurn::_GetCachedDriveInfoForDriveIndex(260, v9, (unsigned int)v9, 0, v6, v8);
    if ( CachedDriveInfoForDriveIndex >= 0 )
    {
      if ( *(_DWORD *)v9 )
      {
        if ( a1 )
          CCDBurn::_HandleBookkeeping((int)v10, (const unsigned __int16 *)1);
        else
          CCDBurn::_DumpDiscInfo(v7);
      }
    }
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_d(*((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5), CachedDriveInfoForDriveIndex);
  return CachedDriveInfoForDriveIndex;
}
