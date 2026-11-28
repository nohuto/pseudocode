/*
 * XREFs of ?_OnViewWindowActive@CDefView@@AAEJXZ @ 0x6994A97E
 * Callers:
 *     ?_HandleNM_SETFOCUS@CDefView@@AAEXXZ @ 0x6994A8CA (-_HandleNM_SETFOCUS@CDefView@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CDefView::_OnViewWindowActive(CDefView *this)
{
  CDefView *v1; // edx
  int v2; // ecx

  v1 = (CDefView *)*((_DWORD *)this + 75);
  if ( !v1 )
    v1 = this;
  v2 = *((_DWORD *)this + 19);
  if ( v2 )
    return (*(int (__thiscall **)(_DWORD, int, CDefView *))(*(_DWORD *)v2 + 64))(
             *(_DWORD *)(*(_DWORD *)v2 + 64),
             v2,
             v1);
  else
    return -2147467259;
}
