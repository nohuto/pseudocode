/*
 * XREFs of ?DragEnter@CUsersLibrariesDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69AEF060
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetItemFromDataObject@16 @ 0x699607A0 (_SHGetItemFromDataObject@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetLibraryDataObject@CUsersLibrariesDropTarget@@AAEJPAUIShellItem@@PAUIDataObject@@PAPAU3@@Z @ 0x69AEF3C2 (-_GetLibraryDataObject@CUsersLibrariesDropTarget@@AAEJPAUIShellItem@@PAUIDataObject@@PAPAU3@@Z.c)
 *     ?_IsLibraryByPath@CUsersLibrariesDropTarget@@AAEHPAUIShellItem@@@Z @ 0x69AEF4B5 (-_IsLibraryByPath@CUsersLibrariesDropTarget@@AAEHPAUIShellItem@@@Z.c)
 *     ?_TransferDescription@CUsersLibrariesDropTarget@@AAEXPAUIDataObject@@0@Z @ 0x69AEF5EC (-_TransferDescription@CUsersLibrariesDropTarget@@AAEXPAUIDataObject@@0@Z.c)
 *     ?DragEnter@CIDLDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69C25AD0 (-DragEnter@CIDLDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 */

int __stdcall CUsersLibrariesDropTarget::DragEnter(
        CUsersLibrariesDropTarget *this,
        struct IDataObject *pdtobj,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  unsigned __int16 **v5; // ecx
  CUsersLibrariesDropTarget *v6; // ecx
  int v7; // ecx
  CUsersLibrariesDropTarget *v8; // ecx
  void *v10; // [esp+10h] [ebp-14h] BYREF
  void *ppv; // [esp+14h] [ebp-10h] BYREF
  struct IDataObject *v12; // [esp+18h] [ebp-Ch] BYREF
  unsigned int v13; // [esp+1Ch] [ebp-8h] BYREF

  CIDLDropTarget::DragEnter(this, pdtobj, a3, a4, a5);
  *((_DWORD *)this + 8) = 0;
  if ( SHGetItemFromDataObject(
         pdtobj,
         DOGIF_ONLY_IF_ONE|DOGIF_TRAVERSE_LINK,
         &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &ppv) >= 0 )
  {
    if ( CUsersLibrariesDropTarget::_IsLibraryByPath(v5, (struct IShellItem *)ppv)
      && CUsersLibrariesDropTarget::_GetLibraryDataObject(v6, (struct IShellItem *)ppv, pdtobj, &v12) >= 0 )
    {
      if ( SHGetKnownFolderItem(
             &FOLDERID_Libraries,
             KF_FLAG_NO_ALIAS,
             0,
             &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             &v10) >= 0 )
      {
        if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, char *))(*(_DWORD *)v10 + 12))(
               *(_DWORD *)(*(_DWORD *)v10 + 12),
               v10,
               0,
               &BHID_SFViewObject,
               &_GUID_00000122_0000_0000_c000_000000000046,
               (char *)this + 48) >= 0 )
        {
          v7 = *((_DWORD *)this + 12);
          v13 = *a5 & 3;
          if ( (*(int (__thiscall **)(_DWORD, int, struct IDataObject *, unsigned int, LONG, LONG, unsigned int *))(*(_DWORD *)v7 + 12))(
                 *(_DWORD *)(*(_DWORD *)v7 + 12),
                 v7,
                 v12,
                 a3,
                 a4.x,
                 a4.y,
                 &v13) >= 0 )
          {
            CUsersLibrariesDropTarget::_TransferDescription(v8, v12, pdtobj);
            *((_DWORD *)this + 8) = v13;
          }
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
      }
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IDataObject *))v12->Release)(
        v12->Release,
        v12);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  *a5 = *((_DWORD *)this + 8);
  return 0;
}
