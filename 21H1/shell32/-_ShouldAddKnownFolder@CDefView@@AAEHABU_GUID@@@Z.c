/*
 * XREFs of ?_ShouldAddKnownFolder@CDefView@@AAEHABU_GUID@@@Z @ 0x69A519B6
 * Callers:
 *     ?_AddTryHarderForAllLibraries@CDefView@@AAEJPAUIObjectCollection@@@Z @ 0x69A48244 (-_AddTryHarderForAllLibraries@CDefView@@AAEJPAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderForHomeGroup@CDefView@@AAEJPAUIObjectCollection@@@Z @ 0x69A484C9 (-_AddTryHarderForHomeGroup@CDefView@@AAEJPAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetNonFilteredRoot@@YGJPBU_ITEMIDLIST_ABSOLUTE@@HPAPAU1@@Z @ 0x69A3F528 (-GetNonFilteredRoot@@YGJPBU_ITEMIDLIST_ABSOLUTE@@HPAPAU1@@Z.c)
 *     ?GetScopeFromSearch@@YGJPAUIShellItem@@PAPAU1@@Z @ 0x69A3F6A2 (-GetScopeFromSearch@@YGJPAUIShellItem@@PAPAU1@@Z.c)
 */

BOOL __thiscall CDefView::_ShouldAddKnownFolder(unsigned __int16 **this, const struct _GUID *rfid)
{
  BOOL v2; // edi
  int v4; // [esp+0h] [ebp-20h]
  struct _ITEMIDLIST_ABSOLUTE **v5; // [esp+4h] [ebp-1Ch]
  LPCITEMIDLIST pidl; // [esp+8h] [ebp-18h] BYREF
  void *ppv; // [esp+Ch] [ebp-14h] BYREF
  void *v8; // [esp+10h] [ebp-10h] BYREF
  void *v9; // [esp+14h] [ebp-Ch] BYREF
  _BYTE v10[4]; // [esp+18h] [ebp-8h] BYREF

  v2 = 1;
  if ( GetNonFilteredRoot(1, this[102], (LPCITEMIDLIST)1, (int)rfid, (const struct _ITEMIDLIST_ABSOLUTE *)&pidl, v4, v5) >= 0 )
  {
    if ( SHCreateItemFromIDList(pidl, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
    {
      if ( GetScopeFromSearch((int)ppv, &v8) >= 0 )
      {
        if ( SHGetKnownFolderItem(rfid, KF_FLAG_DEFAULT, 0, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v9) >= 0 )
        {
          v2 = (*(int (__thiscall **)(_DWORD, void *, void *, int, _BYTE *))(*(_DWORD *)v8 + 28))(
                 *(_DWORD *)(*(_DWORD *)v8 + 28),
                 v8,
                 v9,
                 0x10000000,
                 v10) == 1;
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
    CoTaskMemFree((LPVOID)pidl);
  }
  return v2;
}
