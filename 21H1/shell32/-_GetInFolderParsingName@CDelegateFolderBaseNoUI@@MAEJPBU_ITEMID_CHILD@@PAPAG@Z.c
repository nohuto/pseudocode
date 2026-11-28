/*
 * XREFs of ?_GetInFolderParsingName@CDelegateFolderBaseNoUI@@MAEJPBU_ITEMID_CHILD@@PAPAG@Z @ 0x69CBB030
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHGetParsingNameFromPropertyStore@@YGJPBGPAUINamedPropertyStore@@PAPAG@Z @ 0x69B42C46 (-SHGetParsingNameFromPropertyStore@@YGJPBGPAUINamedPropertyStore@@PAPAG@Z.c)
 *     ?_GetPropertyStorageFromIDList@CDelegateFolderBaseNoUI@@IAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x69CBB1A4 (-_GetPropertyStorageFromIDList@CDelegateFolderBaseNoUI@@IAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@P.c)
 */

HRESULT __userpurge CDelegateFolderBaseNoUI::_GetInFolderParsingName@<eax>(
        CDelegateFolderBaseNoUI *this@<ecx>,
        struct INamedPropertyStore *a2@<esi>,
        const struct _ITEMID_CHILD *a3,
        unsigned __int16 **a4)
{
  HRESULT PropertyStorageFromIDList; // edi
  unsigned __int16 **v6; // [esp+0h] [ebp-8h]
  void *v7; // [esp+4h] [ebp-4h] BYREF

  PropertyStorageFromIDList = CDelegateFolderBaseNoUI::_GetPropertyStorageFromIDList(
                                this,
                                a3,
                                &_GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                                &v7);
  if ( PropertyStorageFromIDList >= 0 )
  {
    PropertyStorageFromIDList = SHGetParsingNameFromPropertyStore((int)v7, 0, a4, a2, v6);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  }
  return PropertyStorageFromIDList;
}
