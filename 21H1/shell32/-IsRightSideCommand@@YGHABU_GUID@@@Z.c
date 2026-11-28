/*
 * XREFs of ?IsRightSideCommand@@YGHABU_GUID@@@Z @ 0x698C8233
 * Callers:
 *     ?_UpdateDisplay@CSplitButton@@AAEXPBUExplorerCommandItem@@@Z @ 0x698C66D1 (-_UpdateDisplay@CSplitButton@@AAEXPBUExplorerCommandItem@@@Z.c)
 *     ?_UpdateButton@CCommandModuleInner@@AAEJPAUIShellFolder@@PAU_ITEMID_CHILD@@PAUIShellItemArray@@PAH33@Z @ 0x698C7591 (-_UpdateButton@CCommandModuleInner@@AAEJPAUIShellFolder@@PAU_ITEMID_CHILD@@PAUIShellItemArray@@P.c)
 *     ?_InsertButtonToBand@CCommandModuleInner@@AAEJABU_GUID@@PAVElement@DirectUI@@@Z @ 0x698C817C (-_InsertButtonToBand@CCommandModuleInner@@AAEJABU_GUID@@PAVElement@DirectUI@@@Z.c)
 *     ?_GetDisplayedAndTotalCommands@CCommandModuleInner@@AAEXPAH00@Z @ 0x698F3823 (-_GetDisplayedAndTotalCommands@CCommandModuleInner@@AAEXPAH00@Z.c)
 *     ?_GetRightSideAndTotalCommand@CFolderMenu@@AAEJPAUIEnumIDList@@PAUIShellFolder@@PAUIShellItemArray@@PAI3@Z @ 0x69BB5EED (-_GetRightSideAndTotalCommand@CFolderMenu@@AAEJPAUIEnumIDList@@PAUIShellFolder@@PAUIShellItemArr.c)
 *     ?_InsertCommandToMenu@CFolderMenu@@AAEJPAUIExplorerCommand@@PAUIShellItemArray@@PAUHMENU__@@IIIPAIPAW4CommandMenuFlags@@W4ICONSTATE@1@3@Z @ 0x69BB6083 (-_InsertCommandToMenu@CFolderMenu@@AAEJPAUIExplorerCommand@@PAUIShellItemArray@@PAUHMENU__@@IIIP.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

int __stdcall IsRightSideCommand()
{
  int v0; // edi
  unsigned int v1; // esi
  const struct _GUID *v3; // [esp+0h] [ebp-Ch]
  const struct _GUID *v4; // [esp+4h] [ebp-8h]

  v0 = 0;
  v1 = 0;
  while ( !IsEqualGUID(v3, v4) )
  {
    v1 += 4;
    if ( v1 >= 4 )
      return v0;
  }
  return 1;
}
