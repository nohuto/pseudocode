/*
 * XREFs of ?Reset@CEnumExplorerCommandOverIContextMenu@@UAGJXZ @ 0x69B304C0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CEnumExplorerCommandOverIContextMenu::Reset(CEnumExplorerCommandOverIContextMenu *this)
{
  int v1; // ecx

  v1 = *((_DWORD *)this + 3);
  if ( v1 )
    return (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v1 + 20))(*(_DWORD *)(*(_DWORD *)v1 + 20), v1);
  else
    return -2147467259;
}
