/*
 * XREFs of ?_EnumFolderCommandsForCFD@CCommandFolder@@AAEJPAUIUnknown@@@Z @ 0x698F7B97
 * Callers:
 *     ?GetCommandsFromSite@CCommandFolder@@QAEJPAUIUnknown@@@Z @ 0x698C80A5 (-GetCommandsFromSite@CCommandFolder@@QAEJPAUIUnknown@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_AppendRightSideCommands@CCommandFolder@@AAEJPAUIUnknown@@@Z @ 0x698C6E3A (-_AppendRightSideCommands@CCommandFolder@@AAEJPAUIUnknown@@@Z.c)
 *     _LegacyEnumSpecialTasksByType@8 @ 0x698C6F20 (_LegacyEnumSpecialTasksByType@8.c)
 *     ?_AppendLegacyCommands@CCommandFolder@@AAEJPAUIEnumUICommand@@@Z @ 0x698C6F6A (-_AppendLegacyCommands@CCommandFolder@@AAEJPAUIEnumUICommand@@@Z.c)
 *     ?_AppendOrganizeCommand@CCommandFolder@@AAEJPAUIUnknown@@@Z @ 0x698C7296 (-_AppendOrganizeCommand@CCommandFolder@@AAEJPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CCommandFolder::_EnumFolderCommandsForCFD(CCommandFolder *this, struct IUnknown *a2)
{
  void *ppv; // [esp+Ch] [ebp-8h] BYREF

  CCommandFolder::_AppendOrganizeCommand(this, a2);
  if ( LegacyEnumSpecialTasksByType(7, &ppv) >= 0 )
  {
    CCommandFolder::_AppendLegacyCommands(this, (struct IEnumUICommand *)ppv);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  CCommandFolder::_AppendRightSideCommands(this, a2);
  return 0;
}
