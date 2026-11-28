/*
 * XREFs of ?_AppendLegacyCommands@CCommandFolder@@AAEJPAUIEnumUICommand@@@Z @ 0x698C6F6A
 * Callers:
 *     ?_AppendRightSideCommands@CCommandFolder@@AAEJPAUIUnknown@@@Z @ 0x698C6E3A (-_AppendRightSideCommands@CCommandFolder@@AAEJPAUIUnknown@@@Z.c)
 *     ?_EnumFolderCommandsForCFD@CCommandFolder@@AAEJPAUIUnknown@@@Z @ 0x698F7B97 (-_EnumFolderCommandsForCFD@CCommandFolder@@AAEJPAUIUnknown@@@Z.c)
 *     ?_EnumLegacyCommands@CCommandFolder@@AAEJPAUIShellFolderViewCB@@@Z @ 0x69BBEAC4 (-_EnumLegacyCommands@CCommandFolder@@AAEJPAUIShellFolderViewCB@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CreateInstance@CEnumExplorerCommandOnEnumUICommand@@SGJPAUIEnumUICommand@@PAPAUIEnumExplorerCommand@@@Z @ 0x698C709B (-CreateInstance@CEnumExplorerCommandOnEnumUICommand@@SGJPAUIEnumUICommand@@PAPAUIEnumExplorerCom.c)
 *     ?_AppendCommands@CCommandFolder@@AAEJPAUIEnumExplorerCommand@@@Z @ 0x698C7CB9 (-_AppendCommands@CCommandFolder@@AAEJPAUIEnumExplorerCommand@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CCommandFolder::_AppendLegacyCommands(CCommandFolder *this, struct IEnumUICommand *a2)
{
  int appended; // esi
  struct IEnumUICommand *v5; // [esp+0h] [ebp-24h]
  struct IEnumExplorerCommand **v6; // [esp+4h] [ebp-20h]
  struct IEnumExplorerCommand *v7[5]; // [esp+10h] [ebp-14h] BYREF

  v7[0] = 0;
  v7[4] = 0;
  if ( (**(int (__thiscall ***)(_DWORD, struct IEnumUICommand *, GUID *, struct IEnumExplorerCommand **))a2)(
         **(_DWORD **)a2,
         a2,
         &_GUID_a88826f8_186f_4987_aade_ea0cef8fbfe8,
         v7) >= 0
    || (appended = CEnumExplorerCommandOnEnumUICommand::CreateInstance(v5, v6), appended >= 0) )
  {
    appended = CCommandFolder::_AppendCommands(this, v7[0]);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v7);
  return appended;
}
