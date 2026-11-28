/*
 * XREFs of ?get_accChild@CDelegateAccessibleImpl@@UAGJUtagVARIANT@@PAPAUIDispatch@@@Z @ 0x69CBE7E0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CDelegateAccessibleImpl::get_accChild(
        CDelegateAccessibleImpl *this,
        struct tagVARIANT a2,
        struct IDispatch **a3)
{
  int v3; // eax

  v3 = *((_DWORD *)this + 1);
  if ( v3 )
    return (*(int (__thiscall **)(_DWORD, int, _DWORD, ULONG, LONG, LONG, struct IDispatch **))(*(_DWORD *)v3 + 36))(
             *(_DWORD *)(*(_DWORD *)v3 + 36),
             v3,
             *(_DWORD *)&a2.vt,
             a2.decVal.Hi32,
             a2.lVal,
             a2.cyVal.Hi,
             a3);
  else
    return -2147418113;
}
