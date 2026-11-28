/*
 * XREFs of ?_IsFileSystemItem@CNetFolderDataObj@@AAEHPBU_ITEMID_CHILD@@@Z @ 0x69C2515E
 * Callers:
 *     ?_IsFileSystemDataObject@CNetFolderDataObj@@AAEJXZ @ 0x69C250F6 (-_IsFileSystemDataObject@CNetFolderDataObj@@AAEJXZ.c)
 * Callees:
 *     ?IsValidID@CNetFolderUI@@SGPBUIDNETRESOURCE@@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x69C24E93 (-IsValidID@CNetFolderUI@@SGPBUIDNETRESOURCE@@PBU_ITEMIDLIST_RELATIVE@@@Z.c)
 */

BOOL __thiscall CNetFolderDataObj::_IsFileSystemItem(CNetFolderDataObj *this, const struct _ITEMID_CHILD *a2)
{
  const struct IDNETRESOURCE *v2; // eax

  v2 = CNetFolderUI::IsValidID(a2);
  return v2 && *((char *)v2 + 2) < 0 && *((_BYTE *)v2 + 3) == 1;
}
