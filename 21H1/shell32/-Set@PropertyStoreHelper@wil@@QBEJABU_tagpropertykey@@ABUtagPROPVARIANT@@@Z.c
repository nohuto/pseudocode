/*
 * XREFs of ?Set@PropertyStoreHelper@wil@@QBEJABU_tagpropertykey@@ABUtagPROPVARIANT@@@Z @ 0x69A83BC3
 * Callers:
 *     ?GetProperties@CCategoryDescription@@UAGJPAUIPropertyStore@@@Z @ 0x69A819A0 (-GetProperties@CCategoryDescription@@UAGJPAUIPropertyStore@@@Z.c)
 *     ?TagLibraryWithUserSID@@YGJPAUILibraryDescription@@W4TLWUSFLAGS@@@Z @ 0x69A93FB9 (-TagLibraryWithUserSID@@YGJPAUILibraryDescription@@W4TLWUSFLAGS@@@Z.c)
 *     ??$SetIDList@U_tagpropertykey@@@ShellItemPropertyStoreHelper@wil@@QAEJU_tagpropertykey@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69AB5941 (--$SetIDList@U_tagpropertykey@@@ShellItemPropertyStoreHelper@wil@@QAEJU_tagpropertykey@@PBU_ITEM.c)
 *     ?SetUndoInfo@CApplyPropertiesUndoUnit@@QAEJPAUIShellItem@@ABU_tagpropertykey@@ABUtagPROPVARIANT@@2H@Z @ 0x69AB6376 (-SetUndoInfo@CApplyPropertiesUndoUnit@@QAEJPAUIShellItem@@ABU_tagpropertykey@@ABUtagPROPVARIANT@.c)
 *     ?CopyItem@CLibrariesTransfer@@UAGJPAUIShellItem@@0PBGKW4COPY_ITEM_FLAGS@@PAPAU2@@Z @ 0x69C3FD20 (-CopyItem@CLibrariesTransfer@@UAGJPAUIShellItem@@0PBGKW4COPY_ITEM_FLAGS@@PAPAU2@@Z.c)
 *     ?_CreatePropertyStore@CLibrariesFolderBase@@AAEJPAUIShellFolder@@PBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69C40EAB (-_CreatePropertyStore@CLibrariesFolderBase@@AAEJPAUIShellFolder@@PBU_ITEMID_CHILD@@ABU_GUID@@PAP.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall wil::PropertyStoreHelper::Set(
        wil::PropertyStoreHelper *this,
        const struct _tagpropertykey *a2,
        const struct tagPROPVARIANT *a3)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD, const struct _tagpropertykey *, const struct tagPROPVARIANT *))(**(_DWORD **)this + 24))(
           *(_DWORD *)(**(_DWORD **)this + 24),
           *(_DWORD *)this,
           a2,
           a3);
}
