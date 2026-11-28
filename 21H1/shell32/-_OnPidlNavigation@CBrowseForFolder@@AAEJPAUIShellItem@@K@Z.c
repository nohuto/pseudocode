/*
 * XREFs of ?_OnPidlNavigation@CBrowseForFolder@@AAEJPAUIShellItem@@K@Z @ 0x69ABDF67
 * Callers:
 *     ?_OnSetSelectPathW@CBrowseForFolder@@AAEJPBG@Z @ 0x69ABE2E4 (-_OnSetSelectPathW@CBrowseForFolder@@AAEJPBG@Z.c)
 *     ?_OnSetSelectPidl@CBrowseForFolder@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69ABE346 (-_OnSetSelectPidl@CBrowseForFolder@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_OnTreeSelectChange@CBrowseForFolder@@AAEJK@Z @ 0x69ABE507 (-_OnTreeSelectChange@CBrowseForFolder@@AAEJK@Z.c)
 *     ?_ProcessEditChangeOnOK@CBrowseForFolder@@AAEJH@Z @ 0x69ABE5AC (-_ProcessEditChangeOnOK@CBrowseForFolder@@AAEJH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?BFSFCallback@@YGHPAUBFSF@@IJ@Z @ 0x69ABBF86 (-BFSFCallback@@YGHPAUBFSF@@IJ@Z.c)
 *     ?_DoesFilterAllow@CBrowseForFolder@@AAEHPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x69ABD3FB (-_DoesFilterAllow@CBrowseForFolder@@AAEHPBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     _CanDoNewFolderInFolderIDList@4 @ 0x69CB9B46 (_CanDoNewFolderInFolderIDList@4.c)
 */

HRESULT __thiscall CBrowseForFolder::_OnPidlNavigation(CBrowseForFolder *this, IUnknown *punk, char a3)
{
  HRESULT v4; // ebx
  int v5; // eax
  const WCHAR *v6; // esi
  HWND DlgItem; // eax
  int v8; // ecx
  int v9; // esi
  HWND v10; // eax
  BOOL v11; // eax
  HWND v12; // eax
  WCHAR *v14; // [esp-4h] [ebp-24h]
  BOOL v15; // [esp-4h] [ebp-24h]
  unsigned int v16; // [esp+0h] [ebp-20h]
  int v17; // [esp+4h] [ebp-1Ch]
  LPCWSTR lpString; // [esp+14h] [ebp-Ch] BYREF
  LPITEMIDLIST ppidl; // [esp+18h] [ebp-8h] BYREF

  v4 = SHGetIDListFromObject(punk, &ppidl);
  if ( v4 >= 0 )
  {
    if ( CBrowseForFolder::_DoesFilterAllow(this, ppidl, a3 & 4) )
    {
      IUnknown_Set((IUnknown **)this + 6, punk);
      if ( (a3 & 2) != 0 )
      {
        v5 = *((_DWORD *)this + 4);
        if ( v5 )
          (*(void (__thiscall **)(_DWORD, int, IUnknown *, int, int))(*(_DWORD *)v5 + 44))(
            *(_DWORD *)(*(_DWORD *)v5 + 44),
            v5,
            punk,
            1,
            1);
      }
      v4 = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, LPCWSTR *))(**((_DWORD **)this + 6) + 20))(
             *(_DWORD *)(**((_DWORD **)this + 6) + 20),
             *((_DWORD *)this + 6),
             0,
             &lpString);
      if ( v4 >= 0 )
      {
        v6 = lpString;
        DlgItem = GetDlgItem(*((HWND *)this + 10), 14148);
        SetWindowTextW(DlgItem, v6);
        v14 = (WCHAR *)lpString;
        *((_DWORD *)this + 7) = 0;
        CoTaskMemFree(v14);
      }
      v8 = *((_DWORD *)this + 5);
      if ( v8 )
        (*(void (__thiscall **)(_DWORD, int, LPITEMIDLIST))(*(_DWORD *)v8 + 16))(
          *(_DWORD *)(*(_DWORD *)v8 + 16),
          v8,
          ppidl);
      if ( (a3 & 1) != 0 )
      {
        v9 = CanDoNewFolderInFolderIDList(ppidl);
        v10 = GetDlgItem(*((HWND *)this + 10), 14150);
        EnableWindow(v10, v9);
        v11 = v4 >= 0 && ((a3 & 4) != 0 || CBrowseForFolder::_DoesFilterAllow(this, ppidl, 1));
        v15 = v11;
        v12 = GetDlgItem(*((HWND *)this + 10), 1);
        EnableWindow(v12, v15);
        if ( v4 >= 0 )
          BFSFCallback(2, *((_DWORD **)this + 11), (struct BFSF *)ppidl, v16, v17);
      }
    }
    else if ( (a3 & 8) != 0 )
    {
      v4 = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, int, LPCWSTR *))punk->__vftable[1].Release)(
             punk->__vftable[1].Release,
             punk,
             -2147172352,
             &lpString);
      if ( v4 >= 0 )
      {
        _ShellMessageBoxW(g_hinst, *((HWND *)this + 10), (LPCWSTR)0x193F, (LPCWSTR)0x193E, 0x10u, lpString);
        v4 = -2147023673;
        CoTaskMemFree((LPVOID)lpString);
      }
    }
    else
    {
      v4 = -2147024773;
    }
    CoTaskMemFree(ppidl);
  }
  return v4;
}
