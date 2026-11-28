/*
 * XREFs of ?_EnumLegacyCommands@CCommandFolder@@AAEJPAUIShellFolderViewCB@@@Z @ 0x69BBEAC4
 * Callers:
 *     ?_EnumFolderCommandsForExplorer@CCommandFolder@@AAEJPAUIUnknown@@@Z @ 0x69BBE97C (-_EnumFolderCommandsForExplorer@CCommandFolder@@AAEJPAUIUnknown@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     ?_AppendLegacyCommands@CCommandFolder@@AAEJPAUIEnumUICommand@@@Z @ 0x698C6F6A (-_AppendLegacyCommands@CCommandFolder@@AAEJPAUIEnumUICommand@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CCommandFolder::_EnumLegacyCommands(CCommandFolder *this, struct IShellFolderViewCB *a2)
{
  int appended; // esi
  struct IEnumUICommand *v5; // [esp+8h] [ebp-10h] BYREF
  struct IEnumUICommand *v6; // [esp+Ch] [ebp-Ch] BYREF

  appended = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellFolderViewCB *, UINT, WPARAM, LPARAM), struct IShellFolderViewCB *, int, _DWORD, struct IEnumUICommand **))a2->lpVtbl[3].MessageSFVCB)(
               a2->lpVtbl[3].MessageSFVCB,
               a2,
               84,
               0,
               &v5);
  if ( appended >= 0 )
  {
    if ( v6 )
      appended = CCommandFolder::_AppendLegacyCommands(this, v6);
    if ( v5 )
      appended = CCommandFolder::_AppendLegacyCommands(this, v5);
    SafeRelease<ICapabilities>((int *)&v6);
    SafeRelease<ICapabilities>((int *)&v5);
  }
  return appended;
}
