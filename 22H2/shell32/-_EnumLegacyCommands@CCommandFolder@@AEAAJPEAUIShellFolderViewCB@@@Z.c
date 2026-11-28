/*
 * XREFs of ?_EnumLegacyCommands@CCommandFolder@@AEAAJPEAUIShellFolderViewCB@@@Z @ 0x1803F20E0
 * Callers:
 *     ?_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x1803F1F14 (-_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031B08 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?_AppendLegacyCommands@CCommandFolder@@AEAAJPEAUIEnumUICommand@@@Z @ 0x1801038B4 (-_AppendLegacyCommands@CCommandFolder@@AEAAJPEAUIEnumUICommand@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCommandFolder::_EnumLegacyCommands(CCommandFolder *this, struct IShellFolderViewCB *a2)
{
  int appended; // ebx
  struct IEnumUICommand *v5; // [rsp+30h] [rbp-28h] BYREF
  struct IEnumUICommand *v6; // [rsp+38h] [rbp-20h] BYREF

  appended = ((__int64 (__fastcall *)(struct IShellFolderViewCB *, __int64, _QWORD, struct IEnumUICommand **))a2->lpVtbl[3].MessageSFVCB)(
               a2,
               84LL,
               0LL,
               &v5);
  if ( appended >= 0 )
  {
    if ( v6 )
      appended = CCommandFolder::_AppendLegacyCommands(this, v6);
    if ( v5 )
      appended = CCommandFolder::_AppendLegacyCommands(this, v5);
    SafeRelease<IShellItemArray>((__int64 *)&v6);
    SafeRelease<IShellItemArray>((__int64 *)&v5);
  }
  return (unsigned int)appended;
}
