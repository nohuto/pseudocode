/*
 * XREFs of ?get_accFocus@CDelegateAccessibleImpl@@UAGJPAUtagVARIANT@@@Z @ 0x69CBE8D0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CDelegateAccessibleImpl::get_accFocus(CDelegateAccessibleImpl *this, struct tagVARIANT *a2)
{
  int v2; // ecx

  v2 = *((_DWORD *)this + 1);
  if ( v2 )
    return (*(int (__thiscall **)(_DWORD, int, struct tagVARIANT *))(*(_DWORD *)v2 + 72))(
             *(_DWORD *)(*(_DWORD *)v2 + 72),
             v2,
             a2);
  else
    return -2147418113;
}
