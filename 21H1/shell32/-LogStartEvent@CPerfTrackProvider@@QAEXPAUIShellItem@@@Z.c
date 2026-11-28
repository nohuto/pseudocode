/*
 * XREFs of ?LogStartEvent@CPerfTrackProvider@@QAEXPAUIShellItem@@@Z @ 0x69903684
 * Callers:
 *     ?_BrowseToView@CExplorerBrowser@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x69903C91 (-_BrowseToView@CExplorerBrowser@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __thiscall CPerfTrackProvider::LogStartEvent(CPerfTrackProvider *this, struct IShellItem *a2)
{
  int v2; // ecx

  *((_DWORD *)this + 18) = 0;
  v2 = *((_DWORD *)this + 15);
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int, struct IShellItem *))(*(_DWORD *)v2 + 12))(
      *(_DWORD *)(*(_DWORD *)v2 + 12),
      v2,
      a2);
}
