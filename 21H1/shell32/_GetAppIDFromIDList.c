/*
 * XREFs of _GetAppIDFromIDList @ 0x698FCAE4
 * Callers:
 *     ?FindPidlOrAppID@CPinList@@QAEPAVPINENTRY@@PBU_ITEMIDLIST_ABSOLUTE@@_NPAH@Z @ 0x6999F471 (-FindPidlOrAppID@CPinList@@QAEPAVPINENTRY@@PBU_ITEMIDLIST_ABSOLUTE@@_NPAH@Z.c)
 *     ?InternalModify@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x699A01AE (-InternalModify@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedLis.c)
 *     ?CreateBackupLnk@CBackupLocationManager@@QBEJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z @ 0x69C384AC (-CreateBackupLnk@CBackupLocationManager@@QBEJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z.c)
 *     _CacheAppIDInIDList @ 0x69C3B3CD (_CacheAppIDInIDList.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ILGetHiddenStringAllocW@@YGHPBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@PAPAG@Z @ 0x69916D09 (-ILGetHiddenStringAllocW@@YGHPBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@PAPAG@Z.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GenerateAppID@@YGJPBG00PAPAG@Z @ 0x69AA239F (-GenerateAppID@@YGJPBG00PAPAG@Z.c)
 */

HRESULT __fastcall GetAppIDFromIDList(int a1, const ITEMIDLIST *a2, unsigned __int16 *a3, _DWORD *a4)
{
  HRESULT AppID; // edi
  int (__thiscall *v6)(_DWORD, void *, GUID *, LPVOID *); // esi
  const WCHAR *ExtensionW; // eax
  const WCHAR *v8; // esi
  const unsigned __int16 *v9; // [esp+0h] [ebp-40h]
  unsigned __int16 **v10; // [esp+4h] [ebp-3Ch]
  LPCWSTR pszPath; // [esp+20h] [ebp-20h] BYREF
  void *ppv; // [esp+24h] [ebp-1Ch] BYREF
  int v15; // [esp+28h] [ebp-18h] BYREF
  LPVOID v16[4]; // [esp+2Ch] [ebp-14h] BYREF
  int v17; // [esp+3Ch] [ebp-4h]

  *(_DWORD *)a3 = 0;
  if ( a4 )
    *a4 = 0;
  AppID = SHCreateItemFromIDList(a2, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( AppID >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, int, int *))(*(_DWORD *)ppv + 24))(
           *(_DWORD *)(*(_DWORD *)ppv + 24),
           ppv,
           0x10000,
           &v15) >= 0
      && (v15 & 0x10000) != 0 )
    {
      AppID = (*(int (__thiscall **)(_DWORD, int, void *, unsigned __int16 *))(*(_DWORD *)a1 + 12))(
                *(_DWORD *)(*(_DWORD *)a1 + 12),
                a1,
                ppv,
                a3);
    }
    if ( AppID >= 0 && !*(_DWORD *)a3 )
    {
      v16[0] = 0;
      v17 = 0;
      v6 = **(int (__thiscall ***)(_DWORD, void *, GUID *, LPVOID *))ppv;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v16);
      if ( v6(v6, ppv, &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, v16) >= 0 )
        (*(void (__thiscall **)(_DWORD, LPVOID, const PROPERTYKEY *, unsigned __int16 *))(*(_DWORD *)v16[0] + 68))(
          *(_DWORD *)(*(_DWORD *)v16[0] + 68),
          v16[0],
          &PKEY_AppUserModel_ID,
          a3);
      v17 = -1;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v16);
      if ( !*(_DWORD *)a3 )
      {
        AppID = (*(int (__thiscall **)(_DWORD, void *, int, LPCWSTR *))(*(_DWORD *)ppv + 20))(
                  *(_DWORD *)(*(_DWORD *)ppv + 20),
                  ppv,
                  -2147123200,
                  &pszPath);
        if ( AppID < 0 )
          goto LABEL_25;
        ExtensionW = PathFindExtensionW(pszPath);
        v8 = ExtensionW;
        if ( !ExtensionW || StrCmpICW(ExtensionW, L".EXE") && StrCmpICW(v8, L".MSC") )
        {
          AppID = -2147467259;
        }
        else if ( ILGetHiddenStringAllocW(a2, -1091633123, a3) )
        {
          if ( a4 )
            *a4 = 1;
          AppID = 0;
        }
        else
        {
          AppID = GenerateAppID(0, a3, v9, v10);
        }
        CoTaskMemFree((LPVOID)pszPath);
        if ( AppID < 0 )
        {
LABEL_25:
          v16[0] = 0;
          v17 = 1;
          Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v16);
          if ( CoCreateInstance(&CLSID_ShellLink, 0, 1u, &_GUID_000214f9_0000_0000_c000_000000000046, v16) >= 0
            && (*(int (__thiscall **)(_DWORD, LPVOID, const ITEMIDLIST *))(*(_DWORD *)v16[0] + 20))(
                 *(_DWORD *)(*(_DWORD *)v16[0] + 20),
                 v16[0],
                 a2) >= 0
            && (*(int (__thiscall **)(_DWORD, int, LPVOID, void *, unsigned __int16 *))(*(_DWORD *)a1 + 16))(
                 *(_DWORD *)(*(_DWORD *)a1 + 16),
                 a1,
                 v16[0],
                 ppv,
                 a3) >= 0 )
          {
            AppID = 0;
          }
          v17 = -1;
          Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v16);
        }
      }
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return AppID;
}
