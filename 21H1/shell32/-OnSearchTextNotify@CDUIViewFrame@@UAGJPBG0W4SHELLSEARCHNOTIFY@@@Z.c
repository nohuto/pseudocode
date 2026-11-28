/*
 * XREFs of ?OnSearchTextNotify@CDUIViewFrame@@UAGJPBG0W4SHELLSEARCHNOTIFY@@@Z @ 0x698B1AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CDUIViewFrame::OnSearchTextNotify(int a1, unsigned int a2, int a3, int a4)
{
  int v4; // ecx

  v4 = *(_DWORD *)(a1 + 120);
  if ( v4 )
    return (*(int (__thiscall **)(_DWORD, int, unsigned int, int, int))(*(_DWORD *)v4 + 16))(
             *(_DWORD *)(*(_DWORD *)v4 + 16),
             v4,
             a2,
             a3,
             a4);
  else
    return 0;
}
