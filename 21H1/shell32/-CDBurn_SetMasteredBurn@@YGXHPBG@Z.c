/*
 * XREFs of ?CDBurn_SetMasteredBurn@@YGXHPBG@Z @ 0x69A28FB6
 * Callers:
 *     ?_OnNextClicked@CPrepareDiscDialog@@AAEJPAUHWND__@@@Z @ 0x69C5B2FA (-_OnNextClicked@CPrepareDiscDialog@@AAEJPAUHWND__@@@Z.c)
 * Callees:
 *     ?_GetVolumeNameForDriveIndex@@YGJHPAGI@Z @ 0x699757FA (-_GetVolumeNameForDriveIndex@@YGJHPAGI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetCachedMediaInfoKey@CCDBurn@@CGJPBGPAPAUHKEY__@@H@Z @ 0x69A2F797 (-_GetCachedMediaInfoKey@CCDBurn@@CGJPBGPAPAUHKEY__@@H@Z.c)
 *     _WPP_SF_Sd@24 @ 0x69A3568F (_WPP_SF_Sd@24.c)
 *     _WPP_SF_SS@24 @ 0x69A3575C (_WPP_SF_SS@24.c)
 *     _WPP_SF_dS@24 @ 0x69A3592A (_WPP_SF_dS@24_ea_69A3592A.c)
 */

void __fastcall CDBurn_SetMasteredBurn(char a1, const BYTE *a2)
{
  unsigned __int16 *v3; // [esp+0h] [ebp-21Ch]
  HKEY *v4; // [esp+0h] [ebp-21Ch]
  unsigned int v5; // [esp+4h] [ebp-218h]
  int v6; // [esp+4h] [ebp-218h]
  HKEY hKey; // [esp+8h] [ebp-214h]
  BYTE Data[4]; // [esp+Ch] [ebp-210h] BYREF
  _WORD v9[260]; // [esp+10h] [ebp-20Ch] BYREF

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_dS(*((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5), a1, a2);
  if ( _GetVolumeNameForDriveIndex(v9, a1, v3, v5) >= 0
    && CCDBurn::_GetCachedMediaInfoKey((const unsigned __int16 *)1, v4, v6) >= 0 )
  {
    RegSetValueExW(hKey, L"Disc Label", 0, 1u, a2, 2 * wcslen((const unsigned __int16 *)a2) + 2);
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_SS(*((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5), L"Disc Label", a2);
    *(_DWORD *)Data = 1;
    RegSetValueExW(hKey, L"Mastered", 0, 4u, Data, 4u);
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_Sd(*((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5), L"Mastered", Data[0]);
    RegCloseKey(hKey);
  }
}
