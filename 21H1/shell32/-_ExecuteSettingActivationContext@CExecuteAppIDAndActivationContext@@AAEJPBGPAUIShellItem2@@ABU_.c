/*
 * XREFs of ?_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AAEJPBGPAUIShellItem2@@ABU_GUID@@@Z @ 0x69BDA023
 * Callers:
 *     ?Execute@CExecuteAppIDAndActivationContext@@UAGJXZ @ 0x69BD99F0 (-Execute@CExecuteAppIDAndActivationContext@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     _PathComparePaths@8 @ 0x6990C740 (_PathComparePaths@8.c)
 *     _SHCreateItemInKnownFolder@20 @ 0x6993B670 (_SHCreateItemInKnownFolder@20.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     _ShellExecuteExW@4 @ 0x69954310 (_ShellExecuteExW@4.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?ExecuteTask@CControlPanelTasks@@SGJPAUIUnknown@@PBG_NPBU_ITEMID_CHILD@@@Z @ 0x69C0FD17 (-ExecuteTask@CControlPanelTasks@@SGJPAUIUnknown@@PBG_NPBU_ITEMID_CHILD@@@Z.c)
 *     ?ActivateApplicationForLaunchWithManager@@YGJPAUIApplicationActivationManager@@PBG11W4ACTIVATEOPTIONSINTERNAL@@PAUHMONITOR__@@PAK@Z @ 0x69CEF13E (-ActivateApplicationForLaunchWithManager@@YGJPAUIApplicationActivationManager@@PBG11W4ACTIVATEOP.c)
 *     ?GetPCSettingsCommandStringFromItem@@YGJW4PCSettingsValueType@PCSetting@@PAUIShellItem2@@PAPAG@Z @ 0x69D016D7 (-GetPCSettingsCommandStringFromItem@@YGJW4PCSettingsValueType@PCSetting@@PAUIShellItem2@@PAPAG@Z.c)
 *     ?GetPCSettingsFilePath@@YGJPAGI@Z @ 0x69D01903 (-GetPCSettingsFilePath@@YGJPAGI@Z.c)
 *     ?GetPCSettingsPathForCurrentUser@@YGJPAGI@Z @ 0x69D0196B (-GetPCSettingsPathForCurrentUser@@YGJPAGI@Z.c)
 */

int __thiscall CExecuteAppIDAndActivationContext::_ExecuteSettingActivationContext(
        IUnknown **this,
        unsigned __int16 *a2,
        ITEMIDLIST *a3,
        const struct _GUID *a4)
{
  int PCSettingsPathForCurrentUser; // esi
  HRESULT (__stdcall *v6)(IShellItem2 *, SIGDN, LPWSTR *); // esi
  const WCHAR *v7; // esi
  unsigned __int8 v8; // bl
  signed int LastError; // eax
  bool v10; // sf
  SHELLEXECUTEINFOW *p_pExecInfo; // eax
  signed int v12; // eax
  bool v13; // sf
  int v14; // eax
  int v16; // [esp-10h] [ebp-4D0h]
  int v17; // [esp-Ch] [ebp-4CCh]
  int v18; // [esp-8h] [ebp-4C8h]
  size_t v19; // [esp-4h] [ebp-4C4h]
  int v20; // [esp-4h] [ebp-4C4h]
  LPITEMIDLIST v21; // [esp-4h] [ebp-4C4h]
  size_t v22; // [esp-4h] [ebp-4C4h]
  unsigned __int16 *v23; // [esp+0h] [ebp-4C0h]
  unsigned __int16 *v24; // [esp+0h] [ebp-4C0h]
  const struct _GUID *v25; // [esp+0h] [ebp-4C0h]
  const struct _GUID *v26; // [esp+0h] [ebp-4C0h]
  bool v27; // [esp+0h] [ebp-4C0h]
  unsigned int v28; // [esp+4h] [ebp-4BCh]
  unsigned int v29; // [esp+4h] [ebp-4BCh]
  const struct _GUID *v30; // [esp+4h] [ebp-4BCh]
  const struct _GUID *v31; // [esp+4h] [ebp-4BCh]
  const struct _GUID *v32; // [esp+4h] [ebp-4BCh]
  const struct _GUID *v33; // [esp+4h] [ebp-4BCh]
  const struct _ITEMID_CHILD *v34; // [esp+4h] [ebp-4BCh]
  int v35; // [esp+10h] [ebp-4B0h] BYREF
  _DWORD v36[14]; // [esp+14h] [ebp-4ACh] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [esp+4Ch] [ebp-474h] BYREF
  LPCWCH lpString1; // [esp+88h] [ebp-438h] BYREF
  int v39; // [esp+8Ch] [ebp-434h]
  int v40; // [esp+90h] [ebp-430h]
  LPITEMIDLIST ppidl; // [esp+94h] [ebp-42Ch] BYREF
  void *ppvOut; // [esp+98h] [ebp-428h] BYREF
  void *ppv; // [esp+9Ch] [ebp-424h] BYREF
  WCHAR v44[260]; // [esp+A0h] [ebp-420h] BYREF
  WCHAR String2[266]; // [esp+2A8h] [ebp-218h] BYREF
  int v46; // [esp+4BCh] [ebp-4h]

  ppv = a2;
  ppidl = a3;
  PCSettingsPathForCurrentUser = GetPCSettingsPathForCurrentUser(v23, v28);
  if ( PCSettingsPathForCurrentUser >= 0 )
  {
    PCSettingsPathForCurrentUser = GetPCSettingsFilePath(v24, v29);
    if ( PCSettingsPathForCurrentUser >= 0 )
    {
      lpString1 = 0;
      v39 = 0;
      v40 = 0;
      v46 = 0;
      v6 = *(HRESULT (__stdcall **)(IShellItem2 *, SIGDN, LPWSTR *))(*(_DWORD *)&a3->mkid.cb + 20);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpString1);
      v39 = -1;
      v40 = -1;
      PCSettingsPathForCurrentUser = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem2 *, SIGDN, LPWSTR *), ITEMIDLIST *, int, LPCWCH *))v6)(
                                       v6,
                                       a3,
                                       -2147123200,
                                       &lpString1);
      if ( PCSettingsPathForCurrentUser >= 0 )
      {
        v7 = lpString1;
        v8 = PathComparePaths(String2, lpString1);
        PCSettingsPathForCurrentUser = (((unsigned __int8)PathComparePaths(v44, v7) | v8) & 8) != 0 ? 0 : -2147024891;
      }
      v46 = 1;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpString1);
      v46 = -1;
      if ( PCSettingsPathForCurrentUser >= 0 )
      {
        if ( IsEqualGUID(v25, v30) )
        {
          lpString1 = 0;
          v39 = 0;
          v40 = 0;
          v46 = 2;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpString1);
          v39 = -1;
          v40 = -1;
          PCSettingsPathForCurrentUser = GetPCSettingsCommandStringFromItem(&lpString1);
          if ( PCSettingsPathForCurrentUser >= 0 )
          {
            ppvOut = 0;
            LOBYTE(v46) = 3;
            Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppvOut);
            if ( IUnknown_QueryService(
                   this[5],
                   &CLSID_ApplicationActivationManager,
                   &_GUID_2e941141_7f97_4756_ba1d_9decde894a3d,
                   &ppvOut) < 0 )
            {
              ppv = 0;
              Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&ppv);
              PCSettingsPathForCurrentUser = SHCreateItemInKnownFolder(
                                               &FOLDERID_AppsFolder,
                                               0,
                                               L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
                                               &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                               &ppv);
              if ( PCSettingsPathForCurrentUser >= 0 )
              {
                ppidl = 0;
                LOBYTE(v46) = 5;
                PCSettingsPathForCurrentUser = SHGetIDListFromObject((IUnknown *)ppv, &ppidl);
                if ( PCSettingsPathForCurrentUser >= 0 )
                {
                  LODWORD(v19) = 56;
                  pExecInfo.cbSize = 60;
                  memset(&pExecInfo.fMask, 0, v19);
                  pExecInfo.lpParameters = lpString1;
                  pExecInfo.lpIDList = ppidl;
                  pExecInfo.fMask = 67108876;
                  pExecInfo.nShow = 1;
                  if ( ShellExecuteExW(&pExecInfo) )
                  {
                    PCSettingsPathForCurrentUser = 0;
                  }
                  else
                  {
                    LastError = GetLastError();
                    PCSettingsPathForCurrentUser = LastError;
                    v10 = LastError < 0;
                    if ( LastError > 0 )
                    {
                      PCSettingsPathForCurrentUser = (unsigned __int16)LastError | 0x80070000;
                      v10 = 1;
                    }
                    if ( !v10 )
                      PCSettingsPathForCurrentUser = -2147467259;
                  }
                }
                LOBYTE(v46) = 6;
                v21 = ppidl;
                ppidl = 0;
                CoTaskMemFree(v21);
              }
              Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&ppv);
            }
            else
            {
              IUnknown_SetSite((IUnknown *)ppvOut, this[5]);
              PCSettingsPathForCurrentUser = ActivateApplicationForLaunchWithManager(
                                               ppvOut,
                                               lpString1,
                                               v16,
                                               v17,
                                               v18,
                                               v20);
              IUnknown_SetSite((IUnknown *)ppvOut, 0);
            }
            Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppvOut);
          }
          v46 = 7;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpString1);
        }
        else
        {
          if ( IsEqualGUID((const struct _GUID *)HIDWORD(v19), v31) || IsEqualGUID(v26, v32) )
          {
            v14 = IsEqualGUID(v26, v32);
            return CControlPanelTasks::ExecuteTask((struct IUnknown *)(v14 != 0), 0, v27, v34);
          }
          if ( IsEqualGUID(v26, v32) )
          {
            LODWORD(v22) = 56;
            pExecInfo.cbSize = 60;
            memset(&pExecInfo.fMask, 0, v22);
            pExecInfo.fMask = 512;
            p_pExecInfo = &pExecInfo;
            pExecInfo.nShow = 1;
            pExecInfo.lpVerb = L"open";
            pExecInfo.lpFile = L"DisplaySwitch.exe";
          }
          else
          {
            if ( !IsEqualGUID((const struct _GUID *)HIDWORD(v22), v33) )
              return -2147418113;
            LODWORD(v22) = 56;
            v35 = 60;
            memset(v36, 0, v22);
            p_pExecInfo = (SHELLEXECUTEINFOW *)&v35;
            v36[0] = 512;
            v36[6] = 1;
            v36[2] = L"open";
            v36[3] = ppv;
          }
          if ( ShellExecuteExW(p_pExecInfo) )
          {
            return 0;
          }
          else
          {
            v12 = GetLastError();
            PCSettingsPathForCurrentUser = v12;
            v13 = v12 < 0;
            if ( v12 > 0 )
            {
              PCSettingsPathForCurrentUser = (unsigned __int16)v12 | 0x80070000;
              v13 = 1;
            }
            if ( !v13 )
              return -2147467259;
          }
        }
      }
    }
  }
  return PCSettingsPathForCurrentUser;
}
