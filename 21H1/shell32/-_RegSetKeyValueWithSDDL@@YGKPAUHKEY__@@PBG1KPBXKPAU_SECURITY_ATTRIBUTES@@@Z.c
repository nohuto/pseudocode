/*
 * XREFs of ?_RegSetKeyValueWithSDDL@@YGKPAUHKEY__@@PBG1KPBXKPAU_SECURITY_ATTRIBUTES@@@Z @ 0x69963286
 * Callers:
 *     ?_GetCurrentState@CLowDiskSpaceUI@@AAE?AW4LOWDISK_STATE@@H@Z @ 0x6995A488 (-_GetCurrentState@CLowDiskSpaceUI@@AAE-AW4LOWDISK_STATE@@H@Z.c)
 *     ?SHRegSetDWORD@@YGJPAUHKEY__@@PBG1K@Z @ 0x69968833 (-SHRegSetDWORD@@YGJPAUHKEY__@@PBG1K@Z.c)
 *     ??R_lambda_65fbbeabb3ddcb49fcf2b980756100cb_@@QAEXXZ @ 0x6998B2C6 (--R_lambda_65fbbeabb3ddcb49fcf2b980756100cb_@@QAEXXZ.c)
 *     ?SHRegSetBOOL@@YGJPAUHKEY__@@PBG1H@Z @ 0x69A44C68 (-SHRegSetBOOL@@YGJPAUHKEY__@@PBG1H@Z.c)
 *     ?SHRegSetString@@YGJPAUHKEY__@@PBG11@Z @ 0x69A603F5 (-SHRegSetString@@YGJPAUHKEY__@@PBG11@Z.c)
 *     ?SHRegSetFILETIME@@YGJPAUHKEY__@@PBG1PBU_FILETIME@@@Z @ 0x69A7AABB (-SHRegSetFILETIME@@YGJPAUHKEY__@@PBG1PBU_FILETIME@@@Z.c)
 *     ?_ExecuteOptinState@CLowDiskSpaceUI@@AAEJT_ULARGE_INTEGER@@0@Z @ 0x69A7C936 (-_ExecuteOptinState@CLowDiskSpaceUI@@AAEJT_ULARGE_INTEGER@@0@Z.c)
 *     ?_ExecuteStoragePolicies@CLowDiskSpaceUI@@AAEJT_ULARGE_INTEGER@@0PAH@Z @ 0x69A7CAE3 (-_ExecuteStoragePolicies@CLowDiskSpaceUI@@AAEJT_ULARGE_INTEGER@@0PAH@Z.c)
 *     _DllInstall@8 @ 0x69A95100 (_DllInstall@8.c)
 *     ?SetShouldToastUserAboutAppReset@@YGJPBG0@Z @ 0x69ABA07E (-SetShouldToastUserAboutAppReset@@YGJPBG0@Z.c)
 *     ?OnCreate@CDefaultAssociationsProfileHandler@@UAGJPBG0K@Z @ 0x69BD7B20 (-OnCreate@CDefaultAssociationsProfileHandler@@UAGJPBG0K@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

LSTATUS __userpurge _RegSetKeyValueWithSDDL@<eax>(
        const WCHAR *a1@<edx>,
        HKEY a2@<ecx>,
        const WCHAR *lpValueName,
        DWORD dwType,
        const unsigned __int16 *a5,
        DWORD cbData,
        const void *a7,
        unsigned int a8,
        struct _SECURITY_ATTRIBUTES *a9)
{
  LSTATUS v9; // esi
  const BYTE *v11; // ecx
  LSTATUS v12; // eax
  HKEY v13; // eax
  HKEY phkResult; // [esp+10h] [ebp-8h] BYREF

  v9 = 0;
  v11 = (const BYTE *)a5;
  if ( a1 && *a1 )
  {
    v12 = RegCreateKeyExW(a2, a1, 0, 0, 0, 2u, 0, &phkResult, 0);
    v11 = (const BYTE *)a5;
    v9 = v12;
    v13 = phkResult;
  }
  else
  {
    v13 = a2;
    phkResult = a2;
  }
  if ( !v9 )
  {
    v9 = RegSetValueExW(v13, lpValueName, 0, dwType, v11, cbData);
    if ( phkResult != a2 )
      RegCloseKey(phkResult);
  }
  return v9;
}
