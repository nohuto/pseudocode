/*
 * XREFs of ?_GetLocationItem@COpenFileLocationMenu@@AAEJ_NPAPAUIShellItem2@@PA_N@Z @ 0x69B32186
 * Callers:
 *     ?QueryContextMenu@COpenFileLocationMenu@@UAGJPAUHMENU__@@IIII@Z @ 0x69B31EA0 (-QueryContextMenu@COpenFileLocationMenu@@UAGJPAUHMENU__@@IIII@Z.c)
 *     ?_OpenFileLocation@COpenFileLocationMenu@@AAEJH@Z @ 0x69B32624 (-_OpenFileLocation@COpenFileLocationMenu@@AAEJH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _ILIsParent@12 @ 0x698C4E00 (_ILIsParent@12.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall COpenFileLocationMenu::_GetLocationItem(ITEMIDLIST *this, bool a2, struct IShellItem2 **ppv, bool *a4)
{
  int v4; // esi
  int (__thiscall *v5)(_DWORD, int, _DWORD, const GUID *, GUID *, void **); // edi
  void *v6; // esi
  int (__thiscall *v7)(_DWORD, void *, GUID *, void **); // edi
  LPITEMIDLIST v8; // edi
  bool v9; // al
  LPITEMIDLIST v10; // eax
  HWND v11; // eax
  void *v12; // esi
  int (__thiscall *v13)(_DWORD, _DWORD, _DWORD, const GUID *, GUID *, HWND *); // ecx
  bool v15; // [esp+12h] [ebp-2Ah]
  char v16; // [esp+13h] [ebp-29h]
  LPCITEMIDLIST pidl2; // [esp+14h] [ebp-28h] BYREF
  void *v18; // [esp+18h] [ebp-24h] BYREF
  HWND phwnd; // [esp+1Ch] [ebp-20h] BYREF
  unsigned int v20; // [esp+20h] [ebp-1Ch] BYREF
  void *v21; // [esp+24h] [ebp-18h] BYREF
  LPITEMIDLIST ppidl; // [esp+28h] [ebp-14h] BYREF
  int v23; // [esp+38h] [ebp-4h]

  ppidl = this;
  v18 = a4;
  *ppv = 0;
  if ( a4 )
    *a4 = 0;
  v16 = 0;
  v21 = 0;
  v23 = 0;
  v4 = *(_DWORD *)this[6].mkid.abID;
  v5 = *(int (__thiscall **)(_DWORD, int, _DWORD, const GUID *, GUID *, void **))(*(_DWORD *)v4 + 12);
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v21);
  if ( v5(v5, v4, 0, &BHID_SFObject, &_GUID_000214f9_0000_0000_c000_000000000046, &v21) < 0 )
  {
    v8 = ppidl;
  }
  else
  {
    if ( v18 )
      *(_BYTE *)v18 = 1;
    v18 = 0;
    LOBYTE(v23) = 1;
    v6 = v21;
    v7 = **(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v21;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v18);
    if ( v7(v7, v6, &_GUID_45e2b4ae_b1c3_11d0_b92f_00a0c90312e1, &v18) < 0
      || (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v18 + 24))(
           *(_DWORD *)(*(_DWORD *)v18 + 24),
           v18,
           &v20) < 0
      || (v20 & 0x1000) != 0 )
    {
      v8 = ppidl;
    }
    else
    {
      pidl2 = 0;
      if ( a2 )
      {
        v8 = ppidl;
        phwnd = 0;
        IUnknown_GetWindow(*(IUnknown **)((char *)&ppidl[1].mkid.cb + 1), &phwnd);
        if ( !(*(int (__thiscall **)(_DWORD, void *, HWND, _DWORD))(*(_DWORD *)v21 + 76))(
                *(_DWORD *)(*(_DWORD *)v21 + 76),
                v21,
                phwnd,
                0) )
          (*(void (__thiscall **)(_DWORD, void *, LPCITEMIDLIST *))(*(_DWORD *)v21 + 16))(
            *(_DWORD *)(*(_DWORD *)v21 + 16),
            v21,
            &pidl2);
      }
      else
      {
        (*(void (__thiscall **)(_DWORD, void *, LPCITEMIDLIST *))(*(_DWORD *)v21 + 16))(
          *(_DWORD *)(*(_DWORD *)v21 + 16),
          v21,
          &pidl2);
        v8 = ppidl;
      }
      if ( pidl2 )
      {
        v15 = 0;
        phwnd = 0;
        if ( SHGetKnownFolderIDList(&FOLDERID_AppsFolder, 0x4000u, 0, (LPITEMIDLIST *)&phwnd) >= 0 )
          v15 = ILIsParent((LPCITEMIDLIST)phwnd, pidl2, 1);
        ppidl = 0;
        LOBYTE(v23) = 3;
        if ( SHGetKnownFolderIDList(&FOLDERID_StartMenuAllPrograms, 0x4000u, 0, &ppidl) < 0 )
        {
          v9 = 0;
        }
        else
        {
          v9 = ILIsParent(ppidl, pidl2, 1);
          v16 = v9;
        }
        if ( v15 || v9 )
          v16 = 1;
        else
          SHCreateItemFromIDList(pidl2, &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)ppv);
        CoTaskMemFree((LPVOID)pidl2);
        LOBYTE(v23) = 4;
        v10 = ppidl;
        ppidl = 0;
        CoTaskMemFree(v10);
        LOBYTE(v23) = 5;
        v11 = phwnd;
        phwnd = 0;
        CoTaskMemFree(v11);
      }
    }
    LOBYTE(v23) = 0;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v18);
  }
  v12 = *ppv;
  if ( !*ppv && !v16 )
  {
    v13 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, const GUID *, GUID *, HWND *))(**(_DWORD **)v8[6].mkid.abID + 12);
    if ( v13(v13, *(_DWORD *)v8[6].mkid.abID, 0, &BHID_SFObject, &_GUID_7d903fca_d6f9_4810_8332_946c0177e247, &phwnd) >= 0 )
    {
      if ( (*(int (__thiscall **)(_DWORD, HWND, void **))(*(_DWORD *)phwnd + 16))(
             *(_DWORD *)(*(_DWORD *)phwnd + 16),
             phwnd,
             &v18) >= 0 )
      {
        (**(void (__thiscall ***)(_DWORD, void *, GUID *, struct IShellItem2 **))v18)(
          **(_DWORD **)v18,
          v18,
          &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
          ppv);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v18 + 8))(*(_DWORD *)(*(_DWORD *)v18 + 8), v18);
      }
      (*(void (__thiscall **)(_DWORD, HWND))(*(_DWORD *)phwnd + 8))(*(_DWORD *)(*(_DWORD *)phwnd + 8), phwnd);
    }
    v12 = *ppv;
    if ( !*ppv )
    {
      (***(void (__thiscall ****)(_DWORD, _DWORD, GUID *, struct IShellItem2 **))v8[6].mkid.abID)(
        ***(_DWORD ***)v8[6].mkid.abID,
        *(_DWORD *)v8[6].mkid.abID,
        &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
        ppv);
      v12 = *ppv;
    }
  }
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v21);
  return v12 != 0 ? 0 : -2147467259;
}
