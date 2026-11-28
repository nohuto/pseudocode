/*
 * XREFs of ?GetCommandAt@CCommandFolder@@QAEJIKPAPAUIExplorerCommand@@@Z @ 0x698C805B
 * Callers:
 *     ?_Next@CCommandFolderEnum@@MAEHPAPAU_ITEMID_CHILD@@@Z @ 0x698C7FE0 (-_Next@CCommandFolderEnum@@MAEHPAPAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CCommandFolder::GetCommandAt(
        CCommandFolder *this,
        unsigned int a2,
        __int16 a3,
        struct IExplorerCommand **a4)
{
  int v4; // ecx

  *a4 = 0;
  v4 = *((_DWORD *)this + 9);
  if ( (*(_DWORD *)(12 * a2 + v4 + 4) & 0x80000) == 0 || (a3 & 0x880) != 0 )
    return (***(int (__thiscall ****)(_DWORD, _DWORD, GUID *, struct IExplorerCommand **))(12 * a2 + v4))(
             ***(_DWORD ***)(12 * a2 + v4),
             *(_DWORD *)(12 * a2 + v4),
             &_GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
             a4);
  else
    return -2147467259;
}
