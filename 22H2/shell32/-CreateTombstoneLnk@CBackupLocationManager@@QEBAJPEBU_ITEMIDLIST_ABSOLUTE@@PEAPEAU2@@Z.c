/*
 * XREFs of ?CreateTombstoneLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x180493E44
 * Callers:
 *     ?_CreateTombstone@CPinList@@AEAAJPEAVCPinnedList@@PEBGPEAVPINENTRY@@@Z @ 0x18049A40C (-_CreateTombstone@CPinList@@AEAAJPEAVCPinnedList@@PEBGPEAVPINENTRY@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHParseDisplayName @ 0x18007B9A0 (SHParseDisplayName.c)
 *     ILFindLastID @ 0x18007C7B0 (ILFindLastID.c)
 *     ILCombine @ 0x18007C8E0 (ILCombine.c)
 *     _ILIsParent @ 0x180082440 (_ILIsParent.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ILNextHidden@@YAPEFBU_HIDDENITEMID@@PEFBU1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800B5ED4 (-ILNextHidden@@YAPEFBU_HIDDENITEMID@@PEFBU1@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800B5F2C (-ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     SHGetPathFromIDListEx @ 0x1800BC420 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801215C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ILAppendHiddenID@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@PEFBU_HIDDENITEMID@@@Z @ 0x1801FF93C (-ILAppendHiddenID@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@PEFBU_HIDDENITEMID@@@Z.c)
 *     ILCreateFromPathEx @ 0x180295A88 (ILCreateFromPathEx.c)
 *     BindCtx_SetMode_5 @ 0x180493534 (BindCtx_SetMode_5.c)
 *     ?_GetTombstoneShortcutLocation@CBackupLocationManager@@AEBAJPEAG0_K@Z @ 0x18049AA78 (-_GetTombstoneShortcutLocation@CBackupLocationManager@@AEBAJPEAG0_K@Z.c)
 *     ?s_CopyLocalizedName@CBackupLocationManager@@CAJPEBG0@Z @ 0x18049B14C (-s_CopyLocalizedName@CBackupLocationManager@@CAJPEBG0@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CBackupLocationManager::CreateTombstoneLnk(
        CBackupLocationManager *this,
        const ITEMIDLIST *a2,
        struct _ITEMIDLIST_ABSOLUTE **a3)
{
  __int64 v6; // rdx
  unsigned __int64 v7; // r9
  int TombstoneShortcutLocation; // ebx
  int v9; // eax
  __int64 v10; // rdx
  void *v11; // rcx
  void *v12; // rcx
  struct _ITEMIDLIST_RELATIVE *v13; // rdi
  const ITEMIDLIST *v14; // rsi
  struct _ITEMIDLIST_ABSOLUTE *v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // rcx
  bool v18; // r14
  ITEMIDLIST *v19; // rcx
  ITEMIDLIST *v20; // rcx
  const struct _ITEMIDLIST_RELATIVE *ID; // rax
  const struct _HIDDENITEMID *HiddenID; // rsi
  unsigned __int16 *v23; // r10
  const struct _ITEMIDLIST_RELATIVE *v24; // r14
  void *v25; // rcx
  void *v26; // rcx
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-C8h] BYREF
  char v29; // [rsp+40h] [rbp-C0h]
  struct _SHFILEOPSTRUCTW v30; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID Src; // [rsp+80h] [rbp-80h]
  LPCITEMIDLIST pidl1; // [rsp+88h] [rbp-78h]
  IBindCtx *pbc; // [rsp+90h] [rbp-70h] BYREF
  LPVOID pv; // [rsp+98h] [rbp-68h]
  struct _ITEMIDLIST_RELATIVE *v35; // [rsp+A0h] [rbp-60h]
  WCHAR pszPath[264]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR pszName[264]; // [rsp+2C0h] [rbp+1C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+518h] [rbp+418h]

  memset_0(pszPath, 0, 0x20AuLL);
  if ( !SHGetPathFromIDListEx(a2, pszPath, 0x104u, 2) )
  {
    v6 = 2694LL;
LABEL_42:
    TombstoneShortcutLocation = -2147467259;
    goto LABEL_43;
  }
  memset_0(pszName, 0, 0x20AuLL);
  TombstoneShortcutLocation = CBackupLocationManager::_GetTombstoneShortcutLocation(this, pszPath, pszName, v7);
  if ( TombstoneShortcutLocation < 0 )
  {
    v6 = 2698LL;
LABEL_43:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)TombstoneShortcutLocation);
    return (unsigned int)TombstoneShortcutLocation;
  }
  *(_OWORD *)&v30.hwnd = 0LL;
  memset(&v30.fFlags, 0, 24);
  v30.wFunc = 2;
  v30.pFrom = pszPath;
  v30.pTo = pszName;
  v30.fFlags = 1556;
  if ( STORAGE_SHFileOperation(&v30) || v30.fAnyOperationsAborted )
  {
    v6 = 2705LL;
    goto LABEL_42;
  }
  v9 = CBackupLocationManager::s_CopyLocalizedName(pszPath, pszName);
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2708LL,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)v9);
  Src = 0LL;
  ppidl = 0LL;
  v29 = 1;
  TombstoneShortcutLocation = ILCreateFromPathEx(pszName, v10, 2, &ppidl, 0LL);
  if ( v29 )
  {
    v11 = Src;
    Src = ppidl;
    if ( v11 )
      CoTaskMemFree(v11);
  }
  if ( TombstoneShortcutLocation >= 0 )
  {
    pv = 0LL;
    ppidl = 0LL;
    v29 = 1;
    TombstoneShortcutLocation = SHGetKnownFolderIDList(&FOLDERID_UserPinned, 0x9000u, 0LL, &ppidl);
    if ( v29 )
    {
      v12 = pv;
      pv = ppidl;
      if ( v12 )
        CoTaskMemFree(v12);
    }
    if ( TombstoneShortcutLocation >= 0 )
    {
      v13 = 0LL;
      v35 = 0LL;
      v14 = (const ITEMIDLIST *)ILIsParent((unsigned __int16 *)pv, (unsigned __int16 *)Src, 0);
      v15 = 0LL;
      if ( v14 )
      {
        pbc = 0LL;
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&pbc);
        if ( (int)BindCtx_SetMode_5(v17, v16, &pbc) >= 0 )
        {
          pidl1 = 0LL;
          ppidl = 0LL;
          v29 = 1;
          v18 = SHParseDisplayName(L"::{1f3427c8-5c10-4210-aa03-2ee45287d668}", pbc, &ppidl, 0, 0LL) >= 0;
          if ( v29 )
          {
            v19 = (ITEMIDLIST *)pidl1;
            pidl1 = ppidl;
            if ( v19 )
              CoTaskMemFree(v19);
          }
          v15 = 0LL;
          if ( v18 )
          {
            v13 = (struct _ITEMIDLIST_RELATIVE *)ILCombine(pidl1, v14);
            v35 = v13;
            v15 = v13;
          }
          v20 = (ITEMIDLIST *)pidl1;
          pidl1 = 0LL;
          if ( v20 )
            CoTaskMemFree(v20);
        }
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&pbc);
      }
      if ( !v15 )
      {
        v13 = (struct _ITEMIDLIST_RELATIVE *)Src;
        Src = 0LL;
        v15 = v13;
      }
      ID = (const struct _ITEMIDLIST_RELATIVE *)ILFindLastID(a2);
      HiddenID = ILFindFirstHiddenID(ID);
      v24 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v23 + *v23);
      if ( HiddenID )
      {
        while ( 1 )
        {
          v35 = 0LL;
          v13 = ILAppendHiddenID(v13, HiddenID);
          if ( !v13 )
            break;
          HiddenID = ILNextHidden(HiddenID, v24);
          if ( !HiddenID )
          {
            v15 = v13;
            goto LABEL_35;
          }
        }
        TombstoneShortcutLocation = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xAB8,
          (__int64)"shell\\shell32\\pinnedlist.cpp",
          (const char *)0x8007000ELL);
      }
      else
      {
LABEL_35:
        *a3 = v15;
        TombstoneShortcutLocation = 0;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA9A,
        (__int64)"shell\\shell32\\pinnedlist.cpp",
        (const char *)(unsigned int)TombstoneShortcutLocation);
    }
    v25 = pv;
    pv = 0LL;
    if ( v25 )
      CoTaskMemFree(v25);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA97,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)TombstoneShortcutLocation);
  }
  v26 = Src;
  Src = 0LL;
  if ( v26 )
    CoTaskMemFree(v26);
  return (unsigned int)TombstoneShortcutLocation;
}
