/*
 * XREFs of ?_IsUserLibraryRoot@CDefView@@AAEHXZ @ 0x69A4EF57
 * Callers:
 *     ?_ShouldDisplayFullText@CDefView@@AAEHXZ @ 0x69A51AC9 (-_ShouldDisplayFullText@CDefView@@AAEHXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsItemUnderLibrary@@YGHPAUIShellItem@@@Z @ 0x698F9D43 (-IsItemUnderLibrary@@YGHPAUIShellItem@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetScopeFromSearch@@YGJPAUIShellItem@@PAPAU1@@Z @ 0x69A3F6A2 (-GetScopeFromSearch@@YGJPAUIShellItem@@PAPAU1@@Z.c)
 */

int __usercall CDefView::_IsUserLibraryRoot@<eax>(CDefView *this@<ecx>, IUnknown **a2@<ebx>)
{
  int v2; // edi
  void *ppv; // [esp+4h] [ebp-10h] BYREF
  void *v5; // [esp+8h] [ebp-Ch] BYREF
  _BYTE v6[4]; // [esp+Ch] [ebp-8h] BYREF

  v2 = 0;
  if ( GetScopeFromSearch(*((_DWORD *)this + 103), &v5) >= 0 )
  {
    v2 = IsItemUnderLibrary((_DWORD **)v5, a2);
    if ( !v2
      && SHGetKnownFolderItem(
           &FOLDERID_UsersLibraries,
           KF_FLAG_DEFAULT,
           0,
           &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &ppv) >= 0 )
    {
      v2 = (*(int (__thiscall **)(_DWORD, void *, void *, _DWORD, _BYTE *))(*(_DWORD *)v5 + 28))(
             *(_DWORD *)(*(_DWORD *)v5 + 28),
             v5,
             ppv,
             0,
             v6) == 0;
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  return v2;
}
