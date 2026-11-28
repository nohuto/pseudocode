/*
 * XREFs of ?_OnDestroyNameSpace@CBrowseForFolder@@AAEHXZ @ 0x69ABD9C6
 * Callers:
 *     ?_DlgProc@CBrowseForFolder@@AAEHPAUHWND__@@IIJ@Z @ 0x69ABD263 (-_DlgProc@CBrowseForFolder@@AAEHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CBrowseForFolder::_OnDestroyNameSpace(CBrowseForFolder *this)
{
  int v2; // ecx
  void *v4; // [esp+4h] [ebp-8h] BYREF

  v2 = *((_DWORD *)this + 4);
  if ( v2 )
  {
    (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v2 + 20))(
      *(_DWORD *)(*(_DWORD *)v2 + 20),
      v2,
      *((_DWORD *)this + 13));
    IUnknown_SetSite(*((IUnknown **)this + 4), 0);
    if ( (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))this + 4))(
           ***((_DWORD ***)this + 4),
           *((_DWORD *)this + 4),
           &_GUID_c0a651f5_b48b_11d2_b5ed_006097c686f6,
           &v4) >= 0 )
    {
      (*(void (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)v4 + 12))(*(_DWORD *)(*(_DWORD *)v4 + 12), v4, 0);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
    }
  }
  return 1;
}
