/*
 * XREFs of ?GetCommandsFromSite@CCommandFolder@@QAEJPAUIUnknown@@@Z @ 0x698C80A5
 * Callers:
 *     ?_GetCommandFromItemID@CCommandFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x698C7A52 (-_GetCommandFromItemID@CCommandFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z.c)
 *     ?_Next@CCommandFolderEnum@@MAEHPAPAU_ITEMID_CHILD@@@Z @ 0x698C7FE0 (-_Next@CCommandFolderEnum@@MAEHPAPAU_ITEMID_CHILD@@@Z.c)
 *     ?ParseDisplayName@CCommandFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x69BBE3B0 (-ParseDisplayName@CCommandFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_EnumFolderCommandsForCFD@CCommandFolder@@AAEJPAUIUnknown@@@Z @ 0x698F7B97 (-_EnumFolderCommandsForCFD@CCommandFolder@@AAEJPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_EnumFolderCommandsForExplorer@CCommandFolder@@AAEJPAUIUnknown@@@Z @ 0x69BBE97C (-_EnumFolderCommandsForExplorer@CCommandFolder@@AAEJPAUIUnknown@@@Z.c)
 */

int __thiscall CCommandFolder::GetCommandsFromSite(CCommandFolder *this, struct IUnknown *punk)
{
  int result; // eax
  void *ppvOut; // [esp+Ch] [ebp-8h] BYREF

  result = 0;
  if ( !*((_DWORD *)this + 9) )
  {
    if ( IUnknown_QueryService(
           punk,
           &_GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &_GUID_42f85136_db7e_439c_85f1_e4075d135fc8,
           &ppvOut) < 0 )
    {
      return CCommandFolder::_EnumFolderCommandsForExplorer(this, punk);
    }
    else
    {
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
      return CCommandFolder::_EnumFolderCommandsForCFD(this, punk);
    }
  }
  return result;
}
