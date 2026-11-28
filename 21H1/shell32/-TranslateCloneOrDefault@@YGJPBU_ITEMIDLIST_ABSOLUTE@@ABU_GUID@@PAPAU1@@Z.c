/*
 * XREFs of ?TranslateCloneOrDefault@@YGJPBU_ITEMIDLIST_ABSOLUTE@@ABU_GUID@@PAPAU1@@Z @ 0x69ABC43C
 * Callers:
 *     ?_OnCreateNameSpace@CBrowseForFolder@@AAEHPAUHWND__@@PAUtagRECT@@@Z @ 0x69ABD77A (-_OnCreateNameSpace@CBrowseForFolder@@AAEHPAUHWND__@@PAUtagRECT@@@Z.c)
 *     ?_OnSetSelectPidl@CBrowseForFolder@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69ABE346 (-_OnSetSelectPidl@CBrowseForFolder@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     _SHILAliasTranslate@16 @ 0x69921780 (_SHILAliasTranslate@16.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 */

HRESULT __userpurge TranslateCloneOrDefault@<eax>(
        const KNOWNFOLDERID *a1@<edx>,
        ITEMIDLIST *a2@<ecx>,
        struct IBindCtx **a3@<edi>,
        LPITEMIDLIST *ppidl,
        const struct _GUID *a5,
        struct _ITEMIDLIST_ABSOLUTE **a6)
{
  HRESULT result; // eax
  int savedregs; // [esp+4h] [ebp+0h] BYREF

  if ( !a2 )
    return SHGetKnownFolderIDList(a1, 0, 0, ppidl);
  result = SHILAliasTranslate(a2, (int)&savedregs, a3, (char *)a2, 31, ppidl);
  if ( result < 0 )
    return SHILClone(ppidl, &a2->mkid.cb, (int)a2);
  return result;
}
