/*
 * XREFs of ?get_accSelection@CDelegateAccessibleImpl@@UAGJPAUtagVARIANT@@@Z @ 0x69CBEA80
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CDelegateAccessibleImpl::get_accSelection(CDelegateAccessibleImpl *this, struct tagVARIANT *a2)
{
  int v2; // ecx

  v2 = *((_DWORD *)this + 1);
  if ( v2 )
    return (*(int (__thiscall **)(_DWORD, int, struct tagVARIANT *))(*(_DWORD *)v2 + 76))(
             *(_DWORD *)(*(_DWORD *)v2 + 76),
             v2,
             a2);
  else
    return -2147418113;
}
