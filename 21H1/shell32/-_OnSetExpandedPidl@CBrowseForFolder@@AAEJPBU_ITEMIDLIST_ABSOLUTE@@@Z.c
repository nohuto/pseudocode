/*
 * XREFs of ?_OnSetExpandedPidl@CBrowseForFolder@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69ABE220
 * Callers:
 *     ?_DlgProc@CBrowseForFolder@@AAEHPAUHWND__@@IIJ@Z @ 0x69ABD263 (-_DlgProc@CBrowseForFolder@@AAEHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CBrowseForFolder::_OnSetExpandedPidl(CBrowseForFolder *this, const ITEMIDLIST *pidl)
{
  HRESULT v3; // edi
  int (__thiscall *v4)(_DWORD, _DWORD, void *, int, int); // ecx
  void *ppv; // [esp+8h] [ebp-8h] BYREF

  v3 = -2147418113;
  if ( *((_DWORD *)this + 4) )
  {
    v3 = SHCreateItemFromIDList(pidl, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( v3 >= 0 )
    {
      v4 = *(int (__thiscall **)(_DWORD, _DWORD, void *, int, int))(**((_DWORD **)this + 4) + 44);
      v3 = v4(v4, *((_DWORD *)this + 4), ppv, 3, 3);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
  }
  return v3;
}
