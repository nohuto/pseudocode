/*
 * XREFs of _IsInUsersLibrariesFolder@4 @ 0x69CA50FB
 * Callers:
 *     ?GetState@CLibrarySimpleRibbonCommand@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x698AF5C0 (-GetState@CLibrarySimpleRibbonCommand@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 *     ?_OnQueryContextMenu@CLibraryFolderContextMenu@@MAEJPAUHMENU__@@I@Z @ 0x69C9AFD0 (-_OnQueryContextMenu@CLibraryFolderContextMenu@@MAEJPAUHMENU__@@I@Z.c)
 *     ?_OnInit@CLibraryPropHandler@@AAEJXZ @ 0x69CA1D89 (-_OnInit@CLibraryPropHandler@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AreItemsEqualByPath@@YGHPAUIShellItem@@0@Z @ 0x69B48B58 (-AreItemsEqualByPath@@YGHPAUIShellItem@@0@Z.c)
 */

BOOL __usercall IsInUsersLibrariesFolder@<eax>(void *a1@<ecx>, int a2@<esi>)
{
  BOOL v2; // edi
  void *ppv; // [esp+8h] [ebp-Ch] BYREF
  void *v6; // [esp+Ch] [ebp-8h] BYREF

  v2 = 0;
  if ( SHGetKnownFolderItem(
         &FOLDERID_UsersLibraries,
         KF_FLAG_DEFAULT,
         0,
         &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &ppv) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, void **, int))(*(_DWORD *)a1 + 16))(
           *(_DWORD *)(*(_DWORD *)a1 + 16),
           a1,
           &v6,
           a2) >= 0 )
    {
      v2 = AreItemsEqualByPath((int)v6, (int)ppv);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v2;
}
