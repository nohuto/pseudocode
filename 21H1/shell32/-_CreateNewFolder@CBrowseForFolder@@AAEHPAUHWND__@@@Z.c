/*
 * XREFs of ?_CreateNewFolder@CBrowseForFolder@@AAEHPAUHWND__@@@Z @ 0x69ABD1B9
 * Callers:
 *     ?_OnCommand@CBrowseForFolder@@AAEHPAUHWND__@@H0I@Z @ 0x69ABD6B0 (-_OnCommand@CBrowseForFolder@@AAEHPAUHWND__@@H0I@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge CBrowseForFolder::_CreateNewFolder@<eax>(CBrowseForFolder *this@<ecx>, int a2@<esi>, HWND hWnd)
{
  _DWORD **v4; // ecx
  int v5; // eax
  void *v7; // [esp+8h] [ebp-8h] BYREF

  v4 = (_DWORD **)*((_DWORD *)this + 4);
  if ( v4
    && ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v4)(
         **v4,
         v4,
         &_GUID_ee06d98f_6542_4655_9a9c_705e10b7829c,
         &v7) >= 0 )
  {
    v5 = (*(int (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)v7 + 12))(*(_DWORD *)(*(_DWORD *)v7 + 12), v7, a2);
    if ( v5 >= 0 )
    {
      *((_DWORD *)this + 7) = 0;
    }
    else if ( v5 != -2147023673 && v5 != -2144927744 )
    {
      _ShellMessageBoxW(g_hinst, hWnd, (LPCWSTR)0x1925, (LPCWSTR)0x1926, 0x10u);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  }
  return 1;
}
