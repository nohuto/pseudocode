/*
 * XREFs of ?GetSelectionMarkedItem@CDefView@@UAGJPAH@Z @ 0x69A3FC20
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CDefView::GetSelectionMarkedItem(CDefView *this, int *a2)
{
  int v2; // ecx

  v2 = *((_DWORD *)this + 194);
  if ( v2 )
    return (*(int (__thiscall **)(_DWORD, int, int, int, _DWORD, int *))(*(_DWORD *)v2 + 128))(
             *(_DWORD *)(*(_DWORD *)v2 + 128),
             v2,
             -1,
             3,
             0,
             a2);
  else
    return -2147467259;
}
