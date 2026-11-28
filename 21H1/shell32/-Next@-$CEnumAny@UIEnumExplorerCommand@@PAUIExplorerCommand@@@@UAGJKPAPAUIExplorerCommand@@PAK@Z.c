/*
 * XREFs of ?Next@?$CEnumAny@UIEnumExplorerCommand@@PAUIExplorerCommand@@@@UAGJKPAPAUIExplorerCommand@@PAK@Z @ 0x698C7D80
 * Callers:
 *     ?_AppendCommands@CCommandFolder@@AAEJPAUIEnumExplorerCommand@@@Z @ 0x698C7CB9 (-_AppendCommands@CCommandFolder@@AAEJPAUIEnumExplorerCommand@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_Next@CEnumExplorerCommandOnEnumUICommand@@MAEHPAPAUIExplorerCommand@@@Z @ 0x698C7DF0 (-_Next@CEnumExplorerCommandOnEnumUICommand@@MAEHPAPAUIExplorerCommand@@@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

BOOL __stdcall CEnumAny<IEnumExplorerCommand,IExplorerCommand *>::Next(
        CEnumExplorerCommandOnEnumUICommand *a1,
        unsigned int a2,
        struct IExplorerCommand **a3,
        _DWORD *a4)
{
  struct IExplorerCommand **v4; // ebx
  __int64 v5; // rdi
  int v6; // eax
  size_t v8; // [esp-4h] [ebp-14h]
  int (__thiscall *v9)(CEnumExplorerCommandOnEnumUICommand *__hidden, struct IExplorerCommand **); // [esp+Ch] [ebp-4h]

  v4 = a3;
  v5 = a2;
  LODWORD(v8) = 4 * a2;
  memset(a3, 0, v8);
  if ( a2 )
  {
    do
    {
      v9 = *(int (__thiscall **)(CEnumExplorerCommandOnEnumUICommand *__hidden, struct IExplorerCommand **))(*(_DWORD *)a1 + 32);
      if ( v9 == CEnumExplorerCommandOnEnumUICommand::_Next )
        v6 = CEnumExplorerCommandOnEnumUICommand::_Next(a1, v4);
      else
        v6 = v9(a1, v4);
      if ( !v6 )
        break;
      ++*((_DWORD *)a1 + 2);
      ++v4;
      ++HIDWORD(v5);
    }
    while ( HIDWORD(v5) < a2 );
    LODWORD(v5) = a2;
  }
  if ( a4 )
    *a4 = HIDWORD(v5);
  return v5 != HIDWORD(v5);
}
