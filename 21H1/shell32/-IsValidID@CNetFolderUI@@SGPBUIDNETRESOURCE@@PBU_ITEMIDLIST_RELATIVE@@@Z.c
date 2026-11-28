/*
 * XREFs of ?IsValidID@CNetFolderUI@@SGPBUIDNETRESOURCE@@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x69C24E93
 * Callers:
 *     ?GetUIObjectOf@CNetFolderUI@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69C24800 (-GetUIObjectOf@CNetFolderUI@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 *     ?_IsFileSystemItem@CNetFolderDataObj@@AAEHPBU_ITEMID_CHILD@@@Z @ 0x69C2515E (-_IsFileSystemItem@CNetFolderDataObj@@AAEHPBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     <none>
 */

const struct IDNETRESOURCE *__thiscall CNetFolderUI::IsValidID(_BYTE *this)
{
  unsigned int v1; // eax

  if ( this && (v1 = *(unsigned __int16 *)this, (_WORD)v1) && v1 >= 3 && (this[2] & 0x70) == 0x40 )
    return (const struct IDNETRESOURCE *)this;
  else
    return 0;
}
