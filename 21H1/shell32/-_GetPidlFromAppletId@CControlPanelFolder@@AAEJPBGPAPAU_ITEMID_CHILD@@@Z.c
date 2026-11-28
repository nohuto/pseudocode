/*
 * XREFs of ?_GetPidlFromAppletId@CControlPanelFolder@@AAEJPBGPAPAU_ITEMID_CHILD@@@Z @ 0x69BAA3FA
 * Callers:
 *     ?ParseDisplayName@CControlPanelFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x69BAA0A0 (-ParseDisplayName@CControlPanelFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATI.c)
 * Callees:
 *     ?GetStringProperty@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAGI@Z @ 0x698AA523 (-GetStringProperty@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAGI@Z.c)
 *     ?CPL_LoadCPLModule@@YGPAUCPLMODULE@@PBGH@Z @ 0x698D62EE (-CPL_LoadCPLModule@@YGPAUCPLMODULE@@PBGH@Z.c)
 *     ?CPL_ReleaseModuleReference@@YGXPAUCPLMODULE@@@Z @ 0x698D68E4 (-CPL_ReleaseModuleReference@@YGXPAUCPLMODULE@@@Z.c)
 *     ?IDControlCreate@@YGJPBGH00_NPAPAU_ITEMID_CHILD@@@Z @ 0x698D6C47 (-IDControlCreate@@YGJPBGH00_NPAPAU_ITEMID_CHILD@@@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_FindMatchingAppletId@CControlPanelFolder@@AAE_NPAUHKEY__@@PBGPAGI@Z @ 0x69BAA2ED (-_FindMatchingAppletId@CControlPanelFolder@@AAE_NPAUHKEY__@@PBGPAGI@Z.c)
 *     ?_GetAppletPathForTemporaryAppId@CControlPanelFolder@@AAEJPBGPAGI@Z @ 0x69BAA395 (-_GetAppletPathForTemporaryAppId@CControlPanelFolder@@AAEJPBGPAGI@Z.c)
 *     ?_IsRegisteredCPLApplet@CControlPanelFolder@@AAE_NPBG@Z @ 0x69BAA7B8 (-_IsRegisteredCPLApplet@CControlPanelFolder@@AAE_NPBG@Z.c)
 */

HRESULT __thiscall CControlPanelFolder::_GetPidlFromAppletId(
        CControlPanelFolder *this,
        unsigned __int16 *a2,
        struct _ITEMID_CHILD **a3)
{
  const unsigned __int16 *v3; // ebx
  HRESULT StringProperty; // esi
  CControlPanelFolder *v5; // ecx
  char MatchingAppletId; // bl
  CControlPanelFolder *v7; // ecx
  char v8; // bl
  PWSTR v9; // eax
  char v10; // bl
  struct CPLMODULE *CPLModule; // edi
  int v12; // eax
  struct _DSA *v13; // ecx
  PVOID ItemPtr; // eax
  const unsigned __int16 *v15; // ecx
  unsigned __int16 *v17; // [esp+0h] [ebp-698h]
  struct _ITEMID_CHILD **v18; // [esp+4h] [ebp-694h]
  int v20; // [esp+1Ch] [ebp-67Ch]
  HKEY phkResult; // [esp+20h] [ebp-678h] BYREF
  PWSTR ppszCanonicalName; // [esp+24h] [ebp-674h] BYREF
  WCHAR pszStr2[40]; // [esp+28h] [ebp-670h] BYREF
  WCHAR pszStart[260]; // [esp+78h] [ebp-620h] BYREF
  WCHAR SubKey[260]; // [esp+280h] [ebp-418h] BYREF
  unsigned __int16 v26[262]; // [esp+488h] [ebp-210h] BYREF

  v3 = a2;
  *a3 = 0;
  StringProperty = PSGetNameFromPropertyKey(&PKEY_Software_AppId, &ppszCanonicalName);
  if ( StringProperty >= 0 )
  {
    StringProperty = StringCchPrintfW(
                       0,
                       SubKey,
                       260,
                       L"Software\\Microsoft\\Windows\\CurrentVersion\\Control Panel\\Extended Properties\\%s",
                       ppszCanonicalName);
    if ( StringProperty >= 0 )
    {
      StringProperty = -2147467259;
      if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 1u, &phkResult) )
      {
        MatchingAppletId = CControlPanelFolder::_FindMatchingAppletId(v5, phkResult, a2, pszStart, (unsigned int)v5);
        RegCloseKey(phkResult);
        if ( MatchingAppletId )
        {
LABEL_9:
          v9 = StrChrW(pszStart, 0x2Cu);
          if ( v9 )
            *v9 = 0;
          if ( SHExpandEnvironmentStringsW(pszStart, v26, 260) )
          {
            if ( CControlPanelFolder::_IsRegisteredCPLApplet(this, v26) )
            {
              v10 = 0;
              StringProperty = 0;
              CPLModule = CPL_LoadCPLModule(v26, 0);
              if ( CPLModule )
              {
                v12 = 0;
                v20 = 0;
                do
                {
                  v13 = (struct _DSA *)*((_DWORD *)CPLModule + 135);
                  if ( v12 >= *(_DWORD *)v13 )
                    break;
                  ItemPtr = g_pfn_DSA_GetItemPtr(v13, v12);
                  if ( ItemPtr )
                  {
                    StringProperty = IDControlCreate(
                                       (int)CPLModule + 16,
                                       *(unsigned __int16 **)ItemPtr,
                                       *((_DWORD *)ItemPtr + 1),
                                       v15,
                                       (const unsigned __int16 *)a3,
                                       (bool)v17,
                                       v18);
                    if ( StringProperty >= 0 )
                    {
                      StringProperty = GetStringProperty(
                                         *a3,
                                         this != 0 ? (CControlPanelFolder *)((char *)this + 16) : 0,
                                         (struct _tagpropertykey *)&PKEY_Software_AppId,
                                         pszStr2,
                                         0x27u,
                                         v17,
                                         (unsigned int)v18);
                      if ( StringProperty >= 0 && !StrCmpICW(a2, pszStr2) )
                        v10 = 1;
                      if ( !v10 )
                      {
                        CoTaskMemFree(*a3);
                        if ( StringProperty >= 0 )
                          StringProperty = -2147467259;
                      }
                    }
                  }
                  v12 = ++v20;
                }
                while ( !v10 );
                CPL_ReleaseModuleReference(CPLModule, (int)CPLModule);
              }
            }
            else
            {
              StringProperty = -2147023728;
            }
          }
          goto LABEL_27;
        }
        v3 = a2;
      }
      if ( !RegOpenKeyExW(HKEY_CURRENT_USER, SubKey, 0, 1u, &phkResult) )
      {
        v8 = CControlPanelFolder::_FindMatchingAppletId(v7, phkResult, v3, pszStart, (unsigned int)v7);
        RegCloseKey(phkResult);
        if ( v8 )
          goto LABEL_9;
      }
      StringProperty = CControlPanelFolder::_GetAppletPathForTemporaryAppId(v7, a2, pszStart, (unsigned int)v7);
      if ( StringProperty >= 0 )
        goto LABEL_9;
    }
LABEL_27:
    CoTaskMemFree(ppszCanonicalName);
  }
  return StringProperty;
}
