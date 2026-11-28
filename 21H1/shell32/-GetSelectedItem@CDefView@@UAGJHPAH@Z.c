/*
 * XREFs of ?GetSelectedItem@CDefView@@UAGJHPAH@Z @ 0x69977D40
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CDefView::GetSelectedItem(CDefView *this, unsigned int a2, int *a3)
{
  int v3; // ecx

  *a3 = -1;
  v3 = *((_DWORD *)this + 194);
  if ( v3 )
    return (*(int (__thiscall **)(_DWORD, int, unsigned int, int, _DWORD, int *))(*(_DWORD *)v3 + 128))(
             *(_DWORD *)(*(_DWORD *)v3 + 128),
             v3,
             a2,
             1,
             0,
             a3);
  else
    return -2147467259;
}
