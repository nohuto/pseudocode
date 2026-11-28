/*
 * XREFs of ?get_accParent@CDelegateAccessibleImpl@@UAGJPAPAUIDispatch@@@Z @ 0x69CBEA10
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CDelegateAccessibleImpl::get_accParent(CDelegateAccessibleImpl *this, struct IDispatch **a2)
{
  int v2; // ecx

  v2 = *((_DWORD *)this + 1);
  if ( v2 )
    return (*(int (__thiscall **)(_DWORD, int, struct IDispatch **))(*(_DWORD *)v2 + 28))(
             *(_DWORD *)(*(_DWORD *)v2 + 28),
             v2,
             a2);
  else
    return -2147418113;
}
