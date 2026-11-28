/*
 * XREFs of ?GetShellItem@CItemSidMapping@@QAEJPAPAUIShellItem@@@Z @ 0x69B8B409
 * Callers:
 *     ?_PublishDiscretionaryShareItems@CWSDPublisher@@AAEJPAVCItemSidMapping@@PAUIUsersFilesDescription@@@Z @ 0x69B8F7C4 (-_PublishDiscretionaryShareItems@CWSDPublisher@@AAEJPAVCItemSidMapping@@PAUIUsersFilesDescriptio.c)
 *     ?_PublishHomegroupShareItem@CWSDPublisher@@AAEJABU_GUID@@PAVCItemSidMapping@@PAUIUsersFilesDescription@@@Z @ 0x69B8FA99 (-_PublishHomegroupShareItem@CWSDPublisher@@AAEJABU_GUID@@PAVCItemSidMapping@@PAUIUsersFilesDescr.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CItemSidMapping::GetShellItem(CItemSidMapping *this, struct IShellItem **a2)
{
  return (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, struct IShellItem **))this + 1))(
           ***((_DWORD ***)this + 1),
           *((_DWORD *)this + 1),
           &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           a2);
}
