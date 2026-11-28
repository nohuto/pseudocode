/*
 * XREFs of _DllInstall@8 @ 0x69A95100
 * Callers:
 *     <none>
 * Callees:
 *     ?IsOS_OS_ANYSERVER@@YGHXZ @ 0x698A8A58 (-IsOS_OS_ANYSERVER@@YGHXZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetSetSettings@12 @ 0x69911620 (_SHGetSetSettings@12.c)
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x6991748D (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     ?_RegSetKeyValueWithSDDL@@YGKPAUHKEY__@@PBG1KPBXKPAU_SECURITY_ATTRIBUTES@@@Z @ 0x69963286 (-_RegSetKeyValueWithSDDL@@YGKPAUHKEY__@@PBG1KPBXKPAU_SECURITY_ATTRIBUTES@@@Z.c)
 *     ?IsBiDiLocalizedSystemEx@@YGHPAG@Z @ 0x6996441C (-IsBiDiLocalizedSystemEx@@YGHPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CreateAutolistShortcutsInLinksDir@@YGJXZ @ 0x69A92D4D (-CreateAutolistShortcutsInLinksDir@@YGJXZ.c)
 *     ?MigrateFavoriteLinks@@YGXXZ @ 0x69A931C2 (-MigrateFavoriteLinks@@YGXXZ.c)
 *     ?Shell32RegTypeLib@@YGJXZ @ 0x69A93F2E (-Shell32RegTypeLib@@YGJXZ.c)
 *     ?_ApplyPassiveFTP@@YGXXZ @ 0x69A9473A (-_ApplyPassiveFTP@@YGXXZ.c)
 *     ?_DefaultVisualEffects@@YGXXZ @ 0x69A9484A (-_DefaultVisualEffects@@YGXXZ.c)
 *     ?_DeleteOldRemovableLinks@@YGXXZ @ 0x69A949C5 (-_DeleteOldRemovableLinks@@YGXXZ.c)
 *     ?_DoMyDocsPerUserInit@@YGXXZ @ 0x69A94C3F (-_DoMyDocsPerUserInit@@YGXXZ.c)
 *     ?_NoDriveAutorunTweak@@YGXXZ @ 0x69A94D89 (-_NoDriveAutorunTweak@@YGXXZ.c)
 *     ?_UpdateSIDsOnLibraries@@YGXXZ @ 0x69A94E2B (-_UpdateSIDsOnLibraries@@YGXXZ.c)
 */

HRESULT __stdcall DllInstall(BOOL bInstall, PCWSTR pszCmdLine)
{
  HRESULT v2; // ebx
  BOOL v3; // eax
  HRESULT AutolistShortcutsInLinksDir; // edi
  HKEY v5; // eax
  HKEY v6; // esi
  const void *v7; // ecx
  HRESULT v8; // eax
  const unsigned __int16 *v10; // [esp+0h] [ebp-48h]
  unsigned int v11; // [esp+0h] [ebp-48h]
  unsigned int *v12; // [esp+4h] [ebp-44h]
  struct _SECURITY_ATTRIBUTES *v13; // [esp+4h] [ebp-44h]
  HKEY phkResult; // [esp+Ch] [ebp-3Ch] BYREF
  LPVOID ppv; // [esp+10h] [ebp-38h] BYREF
  unsigned __int16 v16[2]; // [esp+14h] [ebp-34h] BYREF
  _NT_PRODUCT_TYPE ProductType; // [esp+18h] [ebp-30h] BYREF
  int v18; // [esp+1Ch] [ebp-2Ch] BYREF
  _BYTE pvData[4]; // [esp+20h] [ebp-28h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v20; // [esp+24h] [ebp-24h] BYREF

  v2 = 0;
  if ( !bInstall )
    return -2147467263;
  ProductType = NtProductWinNt;
  RtlGetNtProductType(&ProductType);
  if ( !pszCmdLine || StrCmpICW(pszCmdLine, L"U") )
  {
    v8 = Shell32RegTypeLib((const struct _GUID *)pszCmdLine);
    if ( v8 < 0 )
      v2 = v8;
    SHPrepareKnownFoldersCommon();
  }
  else
  {
    _UpdateSIDsOnLibraries();
    if ( GetSystemMetrics(86) )
    {
      *(_DWORD *)v16 = 0;
      v18 = 4;
      if ( SKGetValueW(1, L"Advanced", L"AutoCheckSelect", 0, v16, &v18) )
      {
        *((_DWORD *)&v20 + 7) |= 8u;
        SHGetSetSettings(&v20, 0x800000u, 1);
      }
      if ( !RegOpenKeyExW(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows",
              0,
              0x20019u,
              &phkResult) )
      {
        if ( RegQueryValueExW(phkResult, L"MenuDropAlignment", 0, 0, 0, 0) == 2 )
        {
          v3 = IsBiDiLocalizedSystemEx((unsigned int)pszCmdLine);
          SystemParametersInfoW(0x1Cu, !v3, 0, 3u);
        }
        RegCloseKey(phkResult);
      }
    }
    SHPrepareKnownFoldersUser();
    AutolistShortcutsInLinksDir = CoCreateInstance(
                                    &CLSID_KnownAutoListManager,
                                    0,
                                    1u,
                                    &_GUID_a768a74d_ae70_45d6_9997_ea0c0bd5513e,
                                    &ppv);
    if ( AutolistShortcutsInLinksDir < 0 )
      goto LABEL_15;
    AutolistShortcutsInLinksDir = (*(int (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 16))(
                                    *(_DWORD *)(*(_DWORD *)ppv + 16),
                                    ppv);
    if ( AutolistShortcutsInLinksDir >= 0 )
      AutolistShortcutsInLinksDir = CreateAutolistShortcutsInLinksDir();
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    if ( AutolistShortcutsInLinksDir < 0 )
LABEL_15:
      v2 = AutolistShortcutsInLinksDir;
    v5 = (HKEY)SHGetShellKeyEx(20513, 0, 0, 196639);
    v6 = v5;
    if ( v5 )
    {
      SHDeleteKeyA(v5, 0);
      RegCloseKey(v6);
    }
    _ApplyPassiveFTP();
    _DeleteOldRemovableLinks();
    _DoMyDocsPerUserInit();
    _DefaultVisualEffects();
    if ( !IsOS_OS_ANYSERVER() )
      _NoDriveAutorunTweak();
    MigrateFavoriteLinks();
    if ( SHRegGetDWORD(
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Installation",
           HKEY_CURRENT_USER,
           (const WCHAR *)&stru_6987F3D8,
           pvData,
           v10,
           v12) < 0 )
    {
      *(_DWORD *)v16 = 0;
      _RegSetKeyValueWithSDDL(
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Installation",
        HKEY_CURRENT_USER,
        (const WCHAR *)&stru_6987F3D8,
        4u,
        v16,
        4u,
        v7,
        v11,
        v13);
    }
  }
  return v2;
}
