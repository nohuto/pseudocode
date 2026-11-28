/*
 * XREFs of ?_SetCachedDriveInfo@CCDBurn@@CGJPBGKH0@Z @ 0x69A32CF9
 * Callers:
 *     ?CDBurn_OnDeviceAdded@@YGJH@Z @ 0x69A28C2F (-CDBurn_OnDeviceAdded@@YGJH@Z.c)
 * Callees:
 *     ?_GetCachedDriveInfoKey@CCDBurn@@CGJPBGPAPAUHKEY__@@H@Z @ 0x69975765 (-_GetCachedDriveInfoKey@CCDBurn@@CGJPBGPAPAUHKEY__@@H@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _WPP_SF_Sd@24 @ 0x69A3568F (_WPP_SF_Sd@24.c)
 */

int __userpurge CCDBurn::_SetCachedDriveInfo@<eax>(
        int a1@<edx>,
        const WCHAR *a2@<ecx>,
        const unsigned __int16 *a3,
        unsigned int a4,
        int a5,
        const unsigned __int16 *a6)
{
  int CachedDriveInfoKey; // esi
  HKEY *v8; // [esp+0h] [ebp-10h]
  HKEY hKey; // [esp+4h] [ebp-Ch] BYREF
  BYTE Data[4]; // [esp+8h] [ebp-8h] BYREF

  *(_DWORD *)Data = a1;
  CachedDriveInfoKey = CCDBurn::_GetCachedDriveInfoKey(&hKey, a2, (const unsigned __int16 *)1, v8, (int)hKey);
  if ( CachedDriveInfoKey >= 0 )
  {
    RegSetValueExW(hKey, L"Drive Type", 0, 4u, Data, 4u);
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_Sd(*((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5), L"Drive Type", Data[0]);
    RegSetValueExW(hKey, L"IsImapiDataBurnSupported", 0, 4u, (const BYTE *)&a3, 4u);
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_Sd(
        *((_DWORD *)WPP_GLOBAL_Control + 4),
        *((_DWORD *)WPP_GLOBAL_Control + 5),
        L"IsImapiDataBurnSupported",
        (char)a3);
    RegCloseKey(hKey);
  }
  return CachedDriveInfoKey;
}
