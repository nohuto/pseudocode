/*
 * XREFs of ?SHRegAllocData@@YGJPAUHKEY__@@PBG1HPAPAXPAK@Z @ 0x10338D88
 * Callers:
 *     ?GetAllowedOverrideFolderParsingName@@YGJQBGPAPAG@Z @ 0x103306CF (-GetAllowedOverrideFolderParsingName@@YGJQBGPAPAG@Z.c)
 *     ?GetLastLocation@CPickerStatePersistence@@QAEJPAPAUIShellItem@@@Z @ 0x1033BE61 (-GetLastLocation@CPickerStatePersistence@@QAEJPAPAUIShellItem@@@Z.c)
 *     ?GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YGJPBG0PAPAG@Z @ 0x103D31C3 (-GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YGJPBG0PAPAG@Z.c)
 *     ?_RemoveAppByAppId@CLockScreenApplicationManagerBase@@IAEJPAUHKEY__@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBGPAPAG@Z @ 0x103E6E1E (-_RemoveAppByAppId@CLockScreenApplicationManagerBase@@IAEJPAUHKEY__@@W4LOCK_SCREEN_APPLICATION_C.c)
 *     ?GetRegisteredLockscreenApps@@YGJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG_NPAPAPAG3PAI@Z @ 0x103E955D (-GetRegisteredLockscreenApps@@YGJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG_NPAPAPAG3PAI@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memcpy @ 0x10127BE2 (_memcpy.c)
 */

unsigned int __userpurge SHRegAllocData@<eax>(
        const WCHAR *a1@<edx>,
        HKEY a2@<ecx>,
        const WCHAR *a3,
        DWORD dwFlags,
        unsigned __int16 *a5,
        int a6,
        void **a7,
        unsigned int *a8)
{
  const WCHAR *v8; // eax
  int v9; // ebx
  LSTATUS v10; // eax
  int v11; // esi
  LSTATUS ValueW; // eax
  void *v13; // eax
  SIZE_T v15; // [esp-4h] [ebp-120h]
  size_t v16; // [esp-4h] [ebp-120h]
  HKEY phkResult; // [esp+10h] [ebp-10Ch] BYREF
  DWORD pcbData; // [esp+14h] [ebp-108h] BYREF
  _BYTE pvData[256]; // [esp+18h] [ebp-104h] BYREF

  v8 = a3;
  v9 = 0;
  phkResult = a2;
  if ( a1 && *a1 )
  {
    v9 = 1;
    v10 = RegOpenKeyExW(a2, a1, 0, 1u, &phkResult);
    a2 = phkResult;
    v11 = v10;
    v8 = a3;
  }
  else
  {
    v11 = 0;
  }
  if ( v11 )
    goto LABEL_18;
  pcbData = 256;
  ValueW = RegGetValueW(a2, 0, v8, dwFlags, 0, pvData, &pcbData);
  v11 = ValueW;
  if ( !ValueW || ValueW == 234 )
  {
    LODWORD(v15) = pcbData;
    v13 = CoTaskMemAlloc(v15);
    *(_DWORD *)a5 = v13;
    if ( v13 )
    {
      if ( v11 )
      {
        if ( RegGetValueW(phkResult, 0, a3, dwFlags, 0, v13, &pcbData) )
        {
          v11 = 1003;
          CoTaskMemFree(*(LPVOID *)a5);
        }
        else
        {
          v11 = 0;
        }
      }
      else
      {
        LODWORD(v16) = pcbData;
        memcpy(v13, pvData, v16);
      }
    }
    else
    {
      v11 = 14;
    }
  }
  if ( v9 )
    RegCloseKey(phkResult);
  if ( v11 )
  {
LABEL_18:
    *(_DWORD *)a5 = 0;
    if ( v11 > 0 )
      return (unsigned __int16)v11 | 0x80070000;
  }
  return v11;
}
