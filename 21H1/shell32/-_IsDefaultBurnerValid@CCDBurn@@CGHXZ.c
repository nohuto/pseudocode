/*
 * XREFs of ?_IsDefaultBurnerValid@CCDBurn@@CGHXZ @ 0x69A31661
 * Callers:
 *     ?CDBurn_OnDeviceAdded@@YGJH@Z @ 0x69A28C2F (-CDBurn_OnDeviceAdded@@YGJH@Z.c)
 *     ?CDBurn_OnDeviceRemoved@@YGJXZ @ 0x69A28EAD (-CDBurn_OnDeviceRemoved@@YGJXZ.c)
 * Callees:
 *     ?_GetCachedDriveInfo@CCDBurn@@CGJPBGPAKPAH2@Z @ 0x6997570F (-_GetCachedDriveInfo@CCDBurn@@CGJPBGPAKPAH2@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetDefaultBurnVolumeName@CCDBurn@@CGJPAGI@Z @ 0x69A2FA72 (-_GetDefaultBurnVolumeName@CCDBurn@@CGJPAGI@Z.c)
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CGJPBGPAH@Z @ 0x69A300AD (-_GetDriveIndexForVolumeName@CCDBurn@@CGJPBGPAH@Z.c)
 */

int __stdcall CCDBurn::_IsDefaultBurnerValid()
{
  int v0; // esi
  int *v2; // [esp+0h] [ebp-21Ch]
  unsigned __int16 v3[2]; // [esp+4h] [ebp-218h] BYREF
  int pvData; // [esp+8h] [ebp-214h] BYREF
  DWORD pcbData; // [esp+Ch] [ebp-210h] BYREF
  _WORD v6[260]; // [esp+10h] [ebp-20Ch] BYREF

  v0 = 0;
  if ( (CCDBurn::_GetDefaultBurnVolumeName(v6) & 0x80000000) == 0
    && CCDBurn::_GetCachedDriveInfo(0, v3, 0, v2, *(int **)v3) >= 0
    && CCDBurn::_GetDriveIndexForVolumeName(v6, v3) >= 0 )
  {
    pcbData = 4;
    if ( SHGetValueW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning",
           L"DriveIndex",
           0,
           &pvData,
           &pcbData)
      || pvData == *(_DWORD *)v3 )
    {
      return 1;
    }
  }
  return v0;
}
