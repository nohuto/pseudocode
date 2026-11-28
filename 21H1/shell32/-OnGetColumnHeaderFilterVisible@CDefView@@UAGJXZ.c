/*
 * XREFs of ?OnGetColumnHeaderFilterVisible@CDefView@@UAGJXZ @ 0x69A433E0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CDefView::OnGetColumnHeaderFilterVisible(CDefView *this)
{
  int v1; // ecx

  v1 = *((_DWORD *)this + 112);
  if ( v1 )
    return (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v1 + 28))(*(_DWORD *)(*(_DWORD *)v1 + 28), v1);
  else
    return 1;
}
