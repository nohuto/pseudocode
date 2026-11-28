/*
 * XREFs of ?accSelect@CDelegateAccessibleImpl@@UAGJJUtagVARIANT@@@Z @ 0x69CBE7A0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CDelegateAccessibleImpl::accSelect(CDelegateAccessibleImpl *this, unsigned int a2, struct tagVARIANT a3)
{
  int v3; // eax

  v3 = *((_DWORD *)this + 1);
  if ( v3 )
    return (*(int (__thiscall **)(_DWORD, int, unsigned int, _DWORD, ULONG, LONG, LONG))(*(_DWORD *)v3 + 84))(
             *(_DWORD *)(*(_DWORD *)v3 + 84),
             v3,
             a2,
             *(_DWORD *)&a3.vt,
             a3.decVal.Hi32,
             a3.lVal,
             a3.cyVal.Hi);
  else
    return -2147418113;
}
