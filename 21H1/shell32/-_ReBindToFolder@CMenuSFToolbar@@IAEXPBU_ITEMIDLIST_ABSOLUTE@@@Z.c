/*
 * XREFs of ?_ReBindToFolder@CMenuSFToolbar@@IAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69CE5740
 * Callers:
 *     ?OnChange@CMenuSFToolbar@@UAGJJPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x69CE3140 (-OnChange@CMenuSFToolbar@@UAGJJPBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?EmptyToolbar@CMenuToolbarBase@@QAEXXZ @ 0x698CF9CB (-EmptyToolbar@CMenuToolbarBase@@QAEXXZ.c)
 *     _ILCloneCB@8 @ 0x69904285 (_ILCloneCB@8.c)
 *     _ILFindLastID@4 @ 0x6992B970 (_ILFindLastID@4.c)
 *     _ILCombine@8 @ 0x6993F810 (_ILCombine@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetRealIDL@@YGJPAUIBindCtx@@PAUIShellFolder@@PBU_ITEMID_CHILD@@PAPAU3@@Z @ 0x69A5DD82 (-GetRealIDL@@YGJPAUIBindCtx@@PAUIShellFolder@@PBU_ITEMID_CHILD@@PAPAU3@@Z.c)
 *     ?Release@IBDATA@@QAEKXZ @ 0x69CD82DD (-Release@IBDATA@@QAEKXZ.c)
 *     ?_GetButtonFromPidl@CSFToolbar@@IAEJPBU_ITEMID_CHILD@@PAUTBBUTTONINFOW@@PAHPAPBU2@@Z @ 0x69CD970C (-_GetButtonFromPidl@CSFToolbar@@IAEJPBU_ITEMID_CHILD@@PAUTBBUTTONINFOW@@PAHPAPBU2@@Z.c)
 *     ?GetSubMenu@CMenuData@@QAEJPBU_GUID@@ABU2@PAPAX@Z @ 0x69CE2A74 (-GetSubMenu@CMenuData@@QAEJPBU_GUID@@ABU2@PAPAX@Z.c)
 *     ?_FillToolbar@CMenuSFToolbar@@MAEXXZ @ 0x69CE4140 (-_FillToolbar@CMenuSFToolbar@@MAEXXZ.c)
 */

void __thiscall CMenuSFToolbar::_ReBindToFolder(CMenuSFToolbar *this, LPCITEMIDLIST pidl)
{
  LPARAM v3; // rdi
  const struct _ITEMID_CHILD *ID; // eax
  LPITEMIDLIST v5; // eax
  ITEMIDLIST *v6; // eax
  CMenuData *v7; // eax
  int (__thiscall *v8)(_DWORD, _DWORD, _DWORD, _DWORD, GUID *, int *); // ecx
  LPITEMIDLIST v9; // eax
  const struct _ITEMID_CHILD *v10; // [esp+0h] [ebp-4Ch]
  struct _ITEMID_CHILD **v11; // [esp+4h] [ebp-48h]
  IBDATA *v12; // [esp+10h] [ebp-3Ch]
  LPITEMIDLIST v13; // [esp+14h] [ebp-38h]
  BOOL v14; // [esp+18h] [ebp-34h]
  struct TBBUTTONINFOW v15; // [esp+1Ch] [ebp-30h] BYREF

  HIDWORD(v3) = pidl;
  v14 = 0;
  memset(&v15, 0, 0x20u);
  LODWORD(v3) = 0;
  v15.dwMask = 48;
  ID = (const struct _ITEMID_CHILD *)ILFindLastID(pidl);
  if ( CSFToolbar::_GetButtonFromPidl(this, v3, ID, &v15, 0, 0) < 0 )
  {
    v6 = ILFindLastID(pidl);
    if ( !v6 || GetRealIDL(*((IShellFolder **)this + 38), 0, v6, (struct IShellFolder *)&v15.cchText, v10, v11) < 0 )
      return;
    v14 = CSFToolbar::_GetButtonFromPidl(this, v3, (const struct _ITEMID_CHILD *)v15.cchText, &v15, 0, 0) >= 0;
    CoTaskMemFree((LPVOID)v15.cchText);
  }
  else
  {
    v5 = ILFindLastID(pidl);
    if ( v5 )
      LODWORD(v3) = ILCloneCB(v5->mkid.cb, v5, (int)pidl);
    else
      LODWORD(v3) = 0;
  }
  if ( (_DWORD)v3 )
  {
    v7 = *(CMenuData **)(&v15.cx + 1);
    v12 = *(IBDATA **)(&v15.cx + 1);
    if ( *(_DWORD *)(&v15.cx + 1) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*(_DWORD *)(&v15.cx + 1) + 4));
      if ( CMenuData::GetSubMenu(
             v7,
             (GUID *)&SID_MenuShellFolder,
             &_GUID_7fe80cc8_c247_11d0_b93a_00a0c90312e1,
             (void **)&v15.pszText) >= 0 )
      {
        v8 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD, GUID *, int *))(**((_DWORD **)this + 38) + 20);
        if ( v8(v8, *((_DWORD *)this + 38), v3, 0, &_GUID_000214e6_0000_0000_c000_000000000046, &v15.cchText) >= 0 )
        {
          v9 = ILCombine(*((LPCITEMIDLIST *)this + 37), (LPCITEMIDLIST)v3);
          v13 = v9;
          if ( v9 )
          {
            if ( (*(int (__thiscall **)(_DWORD, LPWSTR, int, LPITEMIDLIST))(*(_DWORD *)v15.pszText + 12))(
                   *(_DWORD *)(*(_DWORD *)v15.pszText + 12),
                   v15.pszText,
                   v15.cchText,
                   v9) >= 0 )
              *(_DWORD *)(*((_DWORD *)this + 69) + 92) = v15.idCommand;
            CoTaskMemFree(v13);
          }
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v15.cchText + 8))(
            *(_DWORD *)(*(_DWORD *)v15.cchText + 8),
            v15.cchText);
        }
        (*(void (__thiscall **)(_DWORD, LPWSTR))(*(_DWORD *)v15.pszText + 8))(
          *(_DWORD *)(*(_DWORD *)v15.pszText + 8),
          v15.pszText);
      }
      IBDATA::Release(v12);
    }
    CoTaskMemFree((LPVOID)v3);
  }
  if ( v14 )
  {
    CMenuToolbarBase::EmptyToolbar((CMenuSFToolbar *)((char *)this + 256));
    CMenuSFToolbar::_FillToolbar(this);
  }
}
