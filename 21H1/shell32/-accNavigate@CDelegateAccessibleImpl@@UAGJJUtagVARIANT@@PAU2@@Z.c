/*
 * XREFs of ?accNavigate@CDelegateAccessibleImpl@@UAGJJUtagVARIANT@@PAU2@@Z @ 0x69CBE750
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CDelegateAccessibleImpl::accNavigate(
        CDelegateAccessibleImpl *this,
        unsigned int a2,
        struct tagVARIANT a3,
        struct tagVARIANT *a4)
{
  int v4; // eax

  v4 = *((_DWORD *)this + 1);
  if ( v4 )
    return (*(int (__thiscall **)(_DWORD, int, unsigned int, _DWORD, ULONG, LONG, LONG, struct tagVARIANT *))(*(_DWORD *)v4 + 92))(
             *(_DWORD *)(*(_DWORD *)v4 + 92),
             v4,
             a2,
             *(_DWORD *)&a3.vt,
             a3.decVal.Hi32,
             a3.lVal,
             a3.cyVal.Hi,
             a4);
  else
    return -2147418113;
}
