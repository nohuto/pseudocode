/*
 * XREFs of ?_OnTreeSelectChange@CBrowseForFolder@@AAEJK@Z @ 0x69ABE507
 * Callers:
 *     ?OnSelectionChanged@CBrowseForFolder@@UAGJPAUIShellItemArray@@@Z @ 0x69ABC2A0 (-OnSelectionChanged@CBrowseForFolder@@UAGJPAUIShellItemArray@@@Z.c)
 *     ?_InitAutoComplete@CBrowseForFolder@@AAEJPAUHWND__@@@Z @ 0x69ABD4BF (-_InitAutoComplete@CBrowseForFolder@@AAEJPAUHWND__@@@Z.c)
 *     ?_OnCreateNameSpace@CBrowseForFolder@@AAEHPAUHWND__@@PAUtagRECT@@@Z @ 0x69ABD77A (-_OnCreateNameSpace@CBrowseForFolder@@AAEHPAUHWND__@@PAUtagRECT@@@Z.c)
 *     ?_OnOK@CBrowseForFolder@@AAEHXZ @ 0x69ABDEC8 (-_OnOK@CBrowseForFolder@@AAEHXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_OnPidlNavigation@CBrowseForFolder@@AAEJPAUIShellItem@@K@Z @ 0x69ABDF67 (-_OnPidlNavigation@CBrowseForFolder@@AAEJPAUIShellItem@@K@Z.c)
 */

HRESULT __thiscall CBrowseForFolder::_OnTreeSelectChange(CBrowseForFolder *this, char a2)
{
  HRESULT v3; // edi
  int v4; // ecx
  void *v6; // [esp+10h] [ebp-Ch] BYREF
  IUnknown *punk; // [esp+14h] [ebp-8h] BYREF

  v3 = 0;
  v4 = *((_DWORD *)this + 4);
  if ( v4 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, int, void **))(*(_DWORD *)v4 + 52))(*(_DWORD *)(*(_DWORD *)v4 + 52), v4, &v6);
    if ( v3 >= 0 )
    {
      v3 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, IUnknown **))(*(_DWORD *)v6 + 32))(
             *(_DWORD *)(*(_DWORD *)v6 + 32),
             v6,
             0,
             &punk);
      if ( v3 >= 0 )
      {
        v3 = CBrowseForFolder::_OnPidlNavigation(this, punk, a2 | 1);
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
    }
  }
  return v3;
}
