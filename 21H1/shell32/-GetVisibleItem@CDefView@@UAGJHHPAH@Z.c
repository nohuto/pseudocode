/*
 * XREFs of ?GetVisibleItem@CDefView@@UAGJHHPAH@Z @ 0x69A40070
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CDefView::GetVisibleItem(CDefView *this, unsigned int a2, int a3, int *a4)
{
  int v4; // ecx

  *a4 = -1;
  v4 = *((_DWORD *)this + 194);
  if ( v4 )
    return (*(int (__thiscall **)(_DWORD, int, unsigned int, _DWORD, int, int *))(*(_DWORD *)v4 + 128))(
             *(_DWORD *)(*(_DWORD *)v4 + 128),
             v4,
             a2,
             0,
             (a3 != 0) + 2,
             a4);
  else
    return -2147467259;
}
