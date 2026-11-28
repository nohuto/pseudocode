/*
 * XREFs of ?SHSimpleIDListFromFindDataAndFlags@@YGJPBGPBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x6991388B
 * Callers:
 *     ?_GetSaveDialogThumbnailTarget@@YGJPAUIUnknown@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x698F8773 (-_GetSaveDialogThumbnailTarget@@YGJPAUIUnknown@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?InitSpecial@CAnyAlias@@QAEJPAVCChangeNotify@@HHW4ALIASFLAGS@@@Z @ 0x69946024 (-InitSpecial@CAnyAlias@@QAEJPAVCChangeNotify@@HHW4ALIASFLAGS@@@Z.c)
 *     ?SHSimpleIDListFromAttributesAndFlags@@YGJPBGKW4SIMPLE_IDLIST_FLAGS@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x699834F3 (-SHSimpleIDListFromAttributesAndFlags@@YGJPBGKW4SIMPLE_IDLIST_FLAGS@@PAPAU_ITEMIDLIST_ABSOLUTE@@.c)
 *     ?CreateUnaliasedIdListPreservingAttributes@@YGPAU_ITEMIDLIST_ABSOLUTE@@PBGPBU1@@Z @ 0x69990BD6 (-CreateUnaliasedIdListPreservingAttributes@@YGPAU_ITEMIDLIST_ABSOLUTE@@PBGPBU1@@Z.c)
 *     _SHSimpleIDListFromPath@4 @ 0x69A67530 (_SHSimpleIDListFromPath@4.c)
 *     _CreateLinkToPidl@20 @ 0x69A743C0 (_CreateLinkToPidl@20.c)
 *     ?_BFSFSetSelectionA@@YGHPAUBFSF@@HJ@Z @ 0x69ABC76C (-_BFSFSetSelectionA@@YGHPAUBFSF@@HJ@Z.c)
 *     ?_BFSFSetSelectionW@@YGHPAUBFSF@@HJ@Z @ 0x69ABC7EE (-_BFSFSetSelectionW@@YGHPAUBFSF@@HJ@Z.c)
 *     ?CreateMoveCopyList@@YGHPAUHDROP__@@PAXPAPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C07955 (-CreateMoveCopyList@@YGHPAUHDROP__@@PAXPAPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?FileListToIDArray@@YGHPBGPAXPAPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C08150 (-FileListToIDArray@@YGHPBGPAXPAPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?PositionItemFromName@@YGXPAUIFolderView2@@PBGPAUIDataObject@@PBUtagPOINT@@@Z @ 0x69C084A1 (-PositionItemFromName@@YGXPAUIFolderView2@@PBGPAUIDataObject@@PBUtagPOINT@@@Z.c)
 *     ?PositionFileFromDrop@CCopyThread@@AAEXPAUIFolderView2@@PBG@Z @ 0x69C5D05C (-PositionFileFromDrop@CCopyThread@@AAEXPAUIFolderView2@@PBG@Z.c)
 *     ?ValidateCreateFileFromClip@@YGHPAUHWND__@@PBU_FILEDESCRIPTORW@@HPBGPAUYNLIST@@@Z @ 0x69C5D158 (-ValidateCreateFileFromClip@@YGHPAUHWND__@@PBU_FILEDESCRIPTORW@@HPBGPAUYNLIST@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHParseDisplayName@20 @ 0x69913D90 (_SHParseDisplayName@20.c)
 *     ?_CreateFileSysBindCtx@@YGJPAUIBindCtx@@PBU_WIN32_FIND_DATAW@@PAPAU1@@Z @ 0x699140C0 (-_CreateFileSysBindCtx@@YGJPAUIBindCtx@@PBU_WIN32_FIND_DATAW@@PAPAU1@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall SHSimpleIDListFromFindDataAndFlags(const WCHAR *this, int a2, LPITEMIDLIST *ppidl)
{
  HRESULT FileSysBindCtx; // edi
  const struct _WIN32_FIND_DATAW *v6; // [esp+0h] [ebp-14h]
  struct IBindCtx **v7; // [esp+4h] [ebp-10h]
  IBindCtx *pbc; // [esp+Ch] [ebp-8h] BYREF

  *ppidl = 0;
  if ( !*this )
    return -2147024809;
  FileSysBindCtx = _CreateFileSysBindCtx((struct IBindCtx *)&pbc, v6, v7);
  if ( FileSysBindCtx >= 0 )
  {
    FileSysBindCtx = SHParseDisplayName(this, pbc, ppidl, 0, 0);
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IBindCtx *))pbc->Release)(pbc->Release, pbc);
  }
  return FileSysBindCtx;
}
