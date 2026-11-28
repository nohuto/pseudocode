/*
 * XREFs of ?CDBurn_SetHardwareCompatibilityWithUDF@@YGXHH@Z @ 0x69A28ECE
 * Callers:
 *     ?FormatThreadProc@@YGKPAX@Z @ 0x69A692F0 (-FormatThreadProc@@YGKPAX@Z.c)
 *     ?FormatThreadProc@CUdfFormatter@@AAGKXZ @ 0x69BFE523 (-FormatThreadProc@CUdfFormatter@@AAGKXZ.c)
 *     ?ShowPrepareDiscDialog@CUdfFormatter@@SG?AW4DialogResult@CPrepareDiscDialog@@PAUHWND__@@HH@Z @ 0x69BFE71D (-ShowPrepareDiscDialog@CUdfFormatter@@SG-AW4DialogResult@CPrepareDiscDialog@@PAUHWND__@@HH@Z.c)
 * Callees:
 *     ?_GetCachedDriveInfoKey@CCDBurn@@CGJPBGPAPAUHKEY__@@H@Z @ 0x69975765 (-_GetCachedDriveInfoKey@CCDBurn@@CGJPBGPAPAUHKEY__@@H@Z.c)
 *     ?_GetVolumeNameForDriveIndex@@YGJHPAGI@Z @ 0x699757FA (-_GetVolumeNameForDriveIndex@@YGJHPAGI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _WPP_SF_S@20 @ 0x69A35631 (_WPP_SF_S@20.c)
 *     _WPP_SF_Sd@24 @ 0x69A3568F (_WPP_SF_Sd@24.c)
 */

void __fastcall CDBurn_SetHardwareCompatibilityWithUDF(int a1, int a2)
{
  HKEY v3; // edi
  unsigned __int16 *v4; // [esp+0h] [ebp-220h]
  HKEY *v5; // [esp+0h] [ebp-220h]
  unsigned int v6; // [esp+4h] [ebp-21Ch]
  int v7; // [esp+4h] [ebp-21Ch]
  HKEY hKey; // [esp+8h] [ebp-218h] BYREF
  BYTE Data[4]; // [esp+Ch] [ebp-214h] BYREF
  WCHAR v10[262]; // [esp+10h] [ebp-210h] BYREF

  if ( _GetVolumeNameForDriveIndex(v10, a1, v4, v6) >= 0
    && CCDBurn::_GetCachedDriveInfoKey(&hKey, v10, (const unsigned __int16 *)1, v5, v7) >= 0 )
  {
    if ( a2 )
    {
      v3 = hKey;
      RegDeleteValueW(hKey, L"UdfIncompatible");
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_S(*((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5), L"UdfIncompatible");
    }
    else
    {
      *(_DWORD *)Data = 1;
      v3 = hKey;
      RegSetValueExW(hKey, L"UdfIncompatible", 0, 4u, Data, 4u);
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_Sd(*((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5), L"UdfIncompatible", Data[0]);
    }
    RegCloseKey(v3);
  }
}
