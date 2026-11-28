/*
 * XREFs of ?_RemoveAppByAppId@CLockScreenApplicationManagerBase@@IAEJPAUHKEY__@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBGPAPAG@Z @ 0x103E6E1E
 * Callers:
 *     ?_AddAppAtFirstAvailableOrder@CLockScreenApplicationManagerBase@@IAEJPAUHKEY__@@PAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG3_N@Z @ 0x103E5EE6 (-_AddAppAtFirstAvailableOrder@CLockScreenApplicationManagerBase@@IAEJPAUHKEY__@@PAU_SECURITY_ATT.c)
 *     ?_RemoveAppByOrder@CLockScreenApplicationManagerBase@@IAEJPAUHKEY__@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@IPAPAG2@Z @ 0x103E6F3D (-_RemoveAppByOrder@CLockScreenApplicationManagerBase@@IAEJPAUHKEY__@@W4LOCK_SCREEN_APPLICATION_C.c)
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IAEJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG1PAUIPropertyStore@@I_N3@Z @ 0x103E704F (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IAEJW4LOCK_SCREEN_APPLICATION_CAPABILITIES.c)
 * Callees:
 *     _CoTaskMemFree@4 @ 0x10126CBA (_CoTaskMemFree@4.c)
 *     _WPP_SF_Sd@24 @ 0x102B0DB2 (_WPP_SF_Sd@24.c)
 *     ?SHRegAllocData@@YGJPAUHKEY__@@PBG1HPAPAXPAK@Z @ 0x10338D88 (-SHRegAllocData@@YGJPAUHKEY__@@PBG1HPAPAXPAK@Z.c)
 *     ?_UpdateWPNPlatform@CLockScreenApplicationManagerBase@@IAEJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG_N@Z @ 0x103E75FC (-_UpdateWPNPlatform@CLockScreenApplicationManagerBase@@IAEJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 */

signed int __thiscall CLockScreenApplicationManagerBase::_RemoveAppByAppId(
        void *this,
        HKEY hkey,
        int a3,
        const WCHAR *pszSubKey,
        unsigned __int16 *a5)
{
  signed int v5; // esi
  int updated; // eax
  LSTATUS v7; // eax
  bool v8; // sf
  void **v10; // [esp+0h] [ebp-10h]
  unsigned int *v11; // [esp+4h] [ebp-Ch]
  int v12; // [esp+Ch] [ebp-4h]

  if ( a5 )
  {
    v5 = SHRegAllocData(pszSubKey, hkey, (const WCHAR *)&stru_100967A8, 2u, a5, (int)this, v10, v11);
    if ( v5 < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        WPP_SF_Sd(
          0x26u,
          &WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids,
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          (const unsigned __int16 *)pszSubKey,
          v5);
LABEL_23:
      if ( a5 )
      {
        CoTaskMemFree(*(LPVOID *)a5);
        *(_DWORD *)a5 = 0;
      }
      return v5;
    }
  }
  updated = CLockScreenApplicationManagerBase::_UpdateWPNPlatform(a3, pszSubKey, 0);
  v5 = updated;
  v12 = updated;
  if ( updated < 0 && updated != -2147024894 && updated != -2147023728 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      WPP_SF_Sd(
        0x25u,
        &WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids,
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        (const unsigned __int16 *)pszSubKey,
        updated);
    goto LABEL_23;
  }
  v7 = SHDeleteKeyW(hkey, pszSubKey);
  v5 = v7;
  v8 = v7 < 0;
  if ( v7 > 0 )
  {
    v5 = (unsigned __int16)v7 | 0x80070000;
    v8 = 1;
  }
  if ( v8 )
  {
    if ( v5 != -2147024894 && v5 != -2147023728 && v12 >= 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        WPP_SF_Sd(
          0x24u,
          &WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids,
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          (const unsigned __int16 *)pszSubKey,
          v5);
      CLockScreenApplicationManagerBase::_UpdateWPNPlatform(a3, pszSubKey, 1);
    }
    goto LABEL_23;
  }
  return v5;
}
