/*
 * XREFs of _ShouldAllowLibraryEditing@8 @ 0x69CA5E34
 * Callers:
 *     ?GetState@CLibrarySimpleRibbonCommand@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x698AF5C0 (-GetState@CLibrarySimpleRibbonCommand@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 *     ?LayoutInitialized@CEmptyLibraryPage@@UAGJXZ @ 0x69BFAE80 (-LayoutInitialized@CEmptyLibraryPage@@UAGJXZ.c)
 *     ?_EnsureCommandDPA@CEnumLibrariesCommand@@AAEJXZ @ 0x69C99092 (-_EnsureCommandDPA@CEnumLibrariesCommand@@AAEJXZ.c)
 *     ?_AddItemsToPopup@CIncludeInLibrary@@AAEJXZ @ 0x69C9AB60 (-_AddItemsToPopup@CIncludeInLibrary@@AAEJXZ.c)
 *     ?_PopulateSubMenu@CIncludeInLibraryContextMenuHelper@@AAEJPAPAUIShellItem@@I@Z @ 0x69C9AFFC (-_PopulateSubMenu@CIncludeInLibraryContextMenuHelper@@AAEJPAPAUIShellItem@@I@Z.c)
 *     ?Drop@CLibraryDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69CA3560 (-Drop@CLibraryDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?DoesCurrentUserOwnLibrary@@YGHPAUILibraryDescription@@@Z @ 0x69C139BA (-DoesCurrentUserOwnLibrary@@YGHPAUILibraryDescription@@@Z.c)
 *     ?IsUNCItem@@YGHPAUIShellItem@@@Z @ 0x69CA42F5 (-IsUNCItem@@YGHPAUIShellItem@@@Z.c)
 *     _IsLibraryCreatedByPolicyHelper@8 @ 0x69CA5206 (_IsLibraryCreatedByPolicyHelper@8.c)
 *     __IsItemInNamespace@8 @ 0x69CA630B (__IsItemInNamespace@8.c)
 */

BOOL __thiscall ShouldAllowLibraryEditing(int *this)
{
  int IsItemInNamespace; // ebx
  int v3; // esi
  int v4; // ecx
  void *v6; // [esp+10h] [ebp-8h] BYREF

  IsItemInNamespace = _IsItemInNamespace(this);
  if ( IsItemInNamespace )
  {
    if ( IsLibraryCreatedByPolicyHelper((_DWORD **)this, &v6) >= 0 )
      return v6 == 0;
  }
  else if ( IsUNCItem((_DWORD **)this) )
  {
    v3 = *this;
    v4 = *(_DWORD *)(*this + 12);
    v6 = 0;
    (*(void (__thiscall **)(int, int *, _DWORD, const GUID *, GUID *, void **))(v3 + 12))(
      v4,
      this,
      0,
      &BHID_SFObject,
      &_GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
      &v6);
    if ( v6 )
    {
      IsItemInNamespace = DoesCurrentUserOwnLibrary(v6);
      if ( IsItemInNamespace )
        IsItemInNamespace = _IsItemInNamespace(this) == 0;
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
    }
  }
  else
  {
    return 1;
  }
  return IsItemInNamespace;
}
