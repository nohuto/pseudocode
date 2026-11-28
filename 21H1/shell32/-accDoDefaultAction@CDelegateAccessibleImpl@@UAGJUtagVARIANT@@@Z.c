/*
 * XREFs of ?accDoDefaultAction@CDelegateAccessibleImpl@@UAGJUtagVARIANT@@@Z @ 0x69CBE680
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CDelegateAccessibleImpl::accDoDefaultAction(CDelegateAccessibleImpl *this, struct tagVARIANT a2)
{
  int v2; // eax

  v2 = *((_DWORD *)this + 1);
  if ( v2 )
    return (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, ULONG, LONG, LONG))(*(_DWORD *)v2 + 100))(
             *(_DWORD *)(*(_DWORD *)v2 + 100),
             *((_DWORD *)this + 1),
             *(_DWORD *)&a2.vt,
             a2.decVal.Hi32,
             a2.lVal,
             a2.cyVal.Hi);
  else
    return -2147418113;
}
