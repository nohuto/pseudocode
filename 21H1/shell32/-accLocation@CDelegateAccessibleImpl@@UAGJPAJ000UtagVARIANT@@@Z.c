/*
 * XREFs of ?accLocation@CDelegateAccessibleImpl@@UAGJPAJ000UtagVARIANT@@@Z @ 0x69CBE700
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CDelegateAccessibleImpl::accLocation(
        CDelegateAccessibleImpl *this,
        int *a2,
        int *a3,
        int *a4,
        int *a5,
        struct tagVARIANT a6)
{
  int v6; // eax

  v6 = *((_DWORD *)this + 1);
  if ( v6 )
    return (*(int (__thiscall **)(_DWORD, int, int *, int *, int *, int *, _DWORD, ULONG, LONG, LONG))(*(_DWORD *)v6 + 88))(
             *(_DWORD *)(*(_DWORD *)v6 + 88),
             v6,
             a2,
             a3,
             a4,
             a5,
             *(_DWORD *)&a6.vt,
             a6.decVal.Hi32,
             a6.lVal,
             a6.cyVal.Hi);
  else
    return -2147418113;
}
