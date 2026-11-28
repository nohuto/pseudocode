/*
 * XREFs of ?IUnknown_SetSelection@@YGJPAUIUnknown@@PAUIShellItemArray@@@Z @ 0x699614D2
 * Callers:
 *     ?Init@ExplorerCommandItem@@QAEJPAUIExplorerCommand@@PAUIUnknown@@PAUIShellItemArray@@H@Z @ 0x698C83AC (-Init@ExplorerCommandItem@@QAEJPAUIExplorerCommand@@PAUIUnknown@@PAUIShellItemArray@@H@Z.c)
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UAGJPAUHMENU__@@IIII@Z @ 0x699253E0 (-QueryContextMenu@CRegistryVerbsContextMenu@@UAGJPAUHMENU__@@IIII@Z.c)
 *     ?_InitCommandExec@CShellExecute@@AAEJPAUIExecuteCommand@@PAUIAssociationArray@@@Z @ 0x699610EE (-_InitCommandExec@CShellExecute@@AAEJPAUIExecuteCommand@@PAUIAssociationArray@@@Z.c)
 *     ?_ComposeMenuFromCommandFolder@CFolderMenu@@AAEJPAUIShellFolder@@PAUIShellItemArray@@PAUHMENU__@@IIIPAII@Z @ 0x69BB5972 (-_ComposeMenuFromCommandFolder@CFolderMenu@@AAEJPAUIShellFolder@@PAUIShellItemArray@@PAUHMENU__@.c)
 *     ?_GetRightSideAndTotalCommand@CFolderMenu@@AAEJPAUIEnumIDList@@PAUIShellFolder@@PAUIShellItemArray@@PAI3@Z @ 0x69BB5EED (-_GetRightSideAndTotalCommand@CFolderMenu@@AAEJPAUIEnumIDList@@PAUIShellFolder@@PAUIShellItemArr.c)
 *     ?_InsertCommandToMenu@CFolderMenu@@AAEJPAUIExplorerCommand@@PAUIShellItemArray@@PAUHMENU__@@IIIPAIPAW4CommandMenuFlags@@W4ICONSTATE@1@3@Z @ 0x69BB6083 (-_InsertCommandToMenu@CFolderMenu@@AAEJPAUIExplorerCommand@@PAUIShellItemArray@@PAUHMENU__@@IIIP.c)
 *     ?_InitDelegate@CWRLExecuteCommandBase@@IAEJPAUIExecuteCommand@@PAUIShellItemArray@@@Z @ 0x69BDAB6D (-_InitDelegate@CWRLExecuteCommandBase@@IAEJPAUIExecuteCommand@@PAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall IUnknown_SetSelection(_DWORD **a1, int a2)
{
  int v3; // edi
  void *v5; // [esp+8h] [ebp-8h] BYREF

  v3 = -2147467259;
  if ( a1 )
  {
    v3 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**a1)(
           **a1,
           a1,
           &_GUID_1c9cd5bb_98e9_4491_a60f_31aacc72b83c,
           &v5);
    if ( v3 >= 0 )
    {
      v3 = (*(int (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)v5 + 12))(*(_DWORD *)(*(_DWORD *)v5 + 12), v5, a2);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
    }
  }
  return v3;
}
