/*
 * XREFs of ?get_accState@CDelegateAccessibleImpl@@UAGJUtagVARIANT@@PAU2@@Z @ 0x69CBEAB0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CDelegateAccessibleImpl::get_accState(
        CDelegateAccessibleImpl *this,
        struct tagVARIANT a2,
        struct tagVARIANT *a3)
{
  int v3; // eax

  v3 = *((_DWORD *)this + 1);
  if ( v3 )
    return (*(int (__thiscall **)(_DWORD, int, _DWORD, ULONG, LONG, LONG, struct tagVARIANT *))(*(_DWORD *)v3 + 56))(
             *(_DWORD *)(*(_DWORD *)v3 + 56),
             v3,
             *(_DWORD *)&a2.vt,
             a2.decVal.Hi32,
             a2.lVal,
             a2.cyVal.Hi,
             a3);
  else
    return -2147418113;
}
