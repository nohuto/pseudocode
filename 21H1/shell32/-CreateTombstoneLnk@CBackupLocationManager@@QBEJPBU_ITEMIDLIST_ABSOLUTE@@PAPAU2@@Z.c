/*
 * XREFs of ?CreateTombstoneLnk@CBackupLocationManager@@QBEJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z @ 0x6999EF15
 * Callers:
 *     ?_CreateTombstone@CPinList@@AAEJPAVCPinnedList@@PBGPAVPINENTRY@@@Z @ 0x699A1B9F (-_CreateTombstone@CPinList@@AAEJPAVCPinnedList@@PBGPAVPINENTRY@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     _ILFindChild@8 @ 0x698EDD40 (_ILFindChild@8.c)
 *     _SHParseDisplayName@20 @ 0x69913D90 (_SHParseDisplayName@20.c)
 *     ?ILNextHidden@@YGPBU_HIDDENITEMID@@PBU1@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x6992B8E5 (-ILNextHidden@@YGPBU_HIDDENITEMID@@PBU1@PBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?ILFindFirstHiddenID@@YGPBU_HIDDENITEMID@@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x6992B927 (-ILFindFirstHiddenID@@YGPBU_HIDDENITEMID@@PBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     _ILFindLastID@4 @ 0x6992B970 (_ILFindLastID@4.c)
 *     _SHGetPathFromIDListW@8 @ 0x699372A0 (_SHGetPathFromIDListW@8.c)
 *     _ILCombine@8 @ 0x6993F810 (_ILCombine@8.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?reset@?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6GXPAX@Z$1?CoTaskMemFree@@YGX0@Z@wil@@@wistd@@QAEXPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69969ADE (-reset@-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_deleter@P6GXPAX@Z$1-CoTaskMemFree@@YGX0@Z.c)
 *     ??1?$out_param_t@V?$unique_ptr@$$BY0A@EU?$function_deleter@P6GXPAX@Z$1?CoTaskMemFree@@YGX0@Z@wil@@@wistd@@@details@wil@@QAE@XZ @ 0x6996BE81 (--1-$out_param_t@V-$unique_ptr@$$BY0A@EU-$function_deleter@P6GXPAX@Z$1-CoTaskMemFree@@YGX0@Z@wil.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?_GetTombstoneShortcutLocation@CBackupLocationManager@@ABEJPAG0I@Z @ 0x699A1E08 (-_GetTombstoneShortcutLocation@CBackupLocationManager@@ABEJPAG0I@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?ILAppendHiddenID@@YGPAU_ITEMIDLIST_RELATIVE@@PAU1@PBU_HIDDENITEMID@@@Z @ 0x69A37DA0 (-ILAppendHiddenID@@YGPAU_ITEMIDLIST_RELATIVE@@PAU1@PBU_HIDDENITEMID@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     _SHILCreateFromPath@12 @ 0x69AAB990 (_SHILCreateFromPath@12.c)
 *     BindCtx_SetMode_8 @ 0x69C380B1 (BindCtx_SetMode_8.c)
 *     ?s_CopyLocalizedName@CBackupLocationManager@@CGJPBG0@Z @ 0x69C3BE5A (-s_CopyLocalizedName@CBackupLocationManager@@CGJPBG0@Z.c)
 */

HRESULT __thiscall CBackupLocationManager::CreateTombstoneLnk(
        CBackupLocationManager *this,
        LPCITEMIDLIST pidl,
        struct _ITEMIDLIST_ABSOLUTE **a3)
{
  struct _ITEMIDLIST_ABSOLUTE *v4; // edi
  const ITEMIDLIST *v5; // ebx
  HRESULT TombstoneShortcutLocation; // esi
  void *v7; // eax
  const ITEMIDLIST *v8; // esi
  bool v9; // bl
  LPITEMIDLIST v10; // eax
  ITEMIDLIST *v11; // eax
  LPITEMIDLIST ID; // esi
  unsigned __int16 *HiddenID; // ebx
  const ITEMIDLIST *v14; // eax
  unsigned int v15; // esi
  struct _ITEMIDLIST_RELATIVE *v16; // eax
  size_t v18; // [esp-4h] [ebp-4A4h]
  size_t v19; // [esp-4h] [ebp-4A4h]
  struct _ITEMIDLIST_RELATIVE *v20; // [esp+0h] [ebp-4A0h]
  const char *v21; // [esp+4h] [ebp-49Ch]
  const char *v22; // [esp+4h] [ebp-49Ch]
  int v23; // [esp+8h] [ebp-498h]
  LPCITEMIDLIST *p_pidl1; // [esp+10h] [ebp-490h] BYREF
  LPITEMIDLIST v25; // [esp+14h] [ebp-48Ch] BYREF
  char v26; // [esp+18h] [ebp-488h]
  LPITEMIDLIST *p_pidlParent; // [esp+1Ch] [ebp-484h] BYREF
  LPITEMIDLIST v28; // [esp+20h] [ebp-480h] BYREF
  char v29; // [esp+24h] [ebp-47Ch]
  LPCITEMIDLIST *p_pidlChild; // [esp+28h] [ebp-478h] BYREF
  LPITEMIDLIST ppidl; // [esp+2Ch] [ebp-474h] BYREF
  char v32; // [esp+30h] [ebp-470h]
  struct _ITEMIDLIST_ABSOLUTE **v33; // [esp+34h] [ebp-46Ch]
  LPCITEMIDLIST v34; // [esp+38h] [ebp-468h]
  _DWORD v35[4]; // [esp+3Ch] [ebp-464h] BYREF
  __int16 v36; // [esp+4Ch] [ebp-454h]
  int v37; // [esp+4Eh] [ebp-452h]
  int v38; // [esp+52h] [ebp-44Eh]
  int v39; // [esp+56h] [ebp-44Ah]
  LPITEMIDLIST pidlParent; // [esp+5Ch] [ebp-444h] BYREF
  LPCITEMIDLIST pidl1; // [esp+60h] [ebp-440h] BYREF
  IBindCtx *pbc; // [esp+64h] [ebp-43Ch] BYREF
  LPCITEMIDLIST pidlChild; // [esp+68h] [ebp-438h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v44; // [esp+6Ch] [ebp-434h] BYREF
  WCHAR v45[264]; // [esp+70h] [ebp-430h] BYREF
  WCHAR pszPath[270]; // [esp+280h] [ebp-220h] BYREF
  int v47; // [esp+49Ch] [ebp-4h]

  v4 = 0;
  v5 = pidl;
  LODWORD(v18) = 522;
  v33 = a3;
  v34 = pidl;
  memset(pszPath, 0, v18);
  if ( !SHGetPathFromIDListW(pidl, pszPath) )
    goto LABEL_27;
  LODWORD(v19) = 522;
  memset(v45, 0, v19);
  TombstoneShortcutLocation = CBackupLocationManager::_GetTombstoneShortcutLocation(this, pszPath, v45, v19);
  if ( TombstoneShortcutLocation < 0 )
  {
LABEL_28:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\pinnedlist.cpp",
      (void *)TombstoneShortcutLocation,
      HIDWORD(v19),
      v21,
      v23);
    return TombstoneShortcutLocation;
  }
  v35[0] = 0;
  v35[2] = pszPath;
  v35[3] = v45;
  v36 = 1556;
  v37 = 0;
  v38 = 0;
  v39 = 0;
  v35[1] = 2;
  if ( STORAGE_SHFileOperation(v35) || v37 )
  {
LABEL_27:
    TombstoneShortcutLocation = -2147467259;
    goto LABEL_28;
  }
  v7 = (void *)CBackupLocationManager::s_CopyLocalizedName(
                 (const unsigned __int16 *)HIDWORD(v19),
                 (const unsigned __int16 *)v21);
  if ( (int)v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\pinnedlist.cpp",
      v7,
      (unsigned int)v20,
      v22,
      v23);
  pidlChild = 0;
  v47 = 0;
  p_pidlChild = &pidlChild;
  ppidl = 0;
  v32 = 1;
  TombstoneShortcutLocation = SHILCreateFromPath(v45, &ppidl, 0);
  wil::details::out_param_t<wistd::unique_ptr<unsigned char [0],wil::function_deleter<void (__stdcall *)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<unsigned char [0],wil::function_deleter<void (__stdcall *)(void *),&void CoTaskMemFree(void *)>>>((void ***)&p_pidlChild);
  if ( TombstoneShortcutLocation >= 0 )
  {
    pidlParent = 0;
    LOBYTE(v47) = 1;
    p_pidlParent = &pidlParent;
    v28 = 0;
    v29 = 1;
    TombstoneShortcutLocation = SHGetKnownFolderIDList(&FOLDERID_UserPinned, 0x9000u, 0, &v28);
    wil::details::out_param_t<wistd::unique_ptr<unsigned char [0],wil::function_deleter<void (__stdcall *)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<unsigned char [0],wil::function_deleter<void (__stdcall *)(void *),&void CoTaskMemFree(void *)>>>((void ***)&p_pidlParent);
    if ( TombstoneShortcutLocation >= 0 )
    {
      v44 = 0;
      LOBYTE(v47) = 2;
      v8 = ILFindChild(pidlParent, pidlChild);
      if ( !v8 )
        goto LABEL_17;
      pbc = 0;
      LOBYTE(v47) = 3;
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&pbc);
      if ( BindCtx_SetMode_8(&pbc) >= 0 )
      {
        v26 = 1;
        pidl1 = 0;
        p_pidl1 = &pidl1;
        v25 = 0;
        v9 = SHParseDisplayName(L"::{1f3427c8-5c10-4210-aa03-2ee45287d668}", pbc, &v25, 0, 0) >= 0;
        wil::details::out_param_t<wistd::unique_ptr<unsigned char [0],wil::function_deleter<void (__stdcall *)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<unsigned char [0],wil::function_deleter<void (__stdcall *)(void *),&void CoTaskMemFree(void *)>>>((void ***)&p_pidl1);
        if ( v9 )
        {
          v10 = ILCombine(pidl1, v8);
          wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (__stdcall *)(void *),&void CoTaskMemFree(void *)>>::reset(
            (void **)&v44,
            v10);
          v4 = v44;
        }
        wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (__stdcall *)(void *),&void CoTaskMemFree(void *)>>::reset(
          (void **)&pidl1,
          0);
        v5 = v34;
      }
      LOBYTE(v47) = 2;
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&pbc);
      if ( !v4 )
      {
LABEL_17:
        v11 = (ITEMIDLIST *)pidlChild;
        pidlChild = 0;
        wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (__stdcall *)(void *),&void CoTaskMemFree(void *)>>::reset(
          (void **)&v44,
          v11);
        v4 = v44;
      }
      ID = ILFindLastID(v5);
      HiddenID = (unsigned __int16 *)ILFindFirstHiddenID(&ID->mkid.cb);
      v14 = (LPITEMIDLIST)((char *)ID + ID->mkid.cb);
      v34 = v14;
      if ( HiddenID )
      {
        v15 = (unsigned int)v14;
        while ( 1 )
        {
          v44 = 0;
          v16 = ILAppendHiddenID(v20, (const struct _HIDDENITEMID *)v22);
          wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (__stdcall *)(void *),&void CoTaskMemFree(void *)>>::reset(
            (void **)&v44,
            v16);
          v4 = v44;
          if ( !v44 )
            break;
          HiddenID = (unsigned __int16 *)ILNextHidden(HiddenID, v15);
          if ( !HiddenID )
            goto LABEL_22;
        }
        TombstoneShortcutLocation = -2147024882;
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\pinnedlist.cpp",
          (void *)0x8007000E,
          (unsigned int)v20,
          v22,
          v23);
      }
      else
      {
LABEL_22:
        v44 = 0;
        *v33 = v4;
        TombstoneShortcutLocation = 0;
      }
      wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (__stdcall *)(void *),&void CoTaskMemFree(void *)>>::reset(
        (void **)&v44,
        0);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\pinnedlist.cpp",
        (void *)TombstoneShortcutLocation,
        (unsigned int)v20,
        v22,
        v23);
    }
    wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (__stdcall *)(void *),&void CoTaskMemFree(void *)>>::reset(
      (void **)&pidlParent,
      0);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\pinnedlist.cpp",
      (void *)TombstoneShortcutLocation,
      (unsigned int)v20,
      v22,
      v23);
  }
  wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (__stdcall *)(void *),&void CoTaskMemFree(void *)>>::reset(
    (void **)&pidlChild,
    0);
  return TombstoneShortcutLocation;
}
