/*
 * XREFs of ?accHitTest@CDelegateAccessibleImpl@@UAGJJJPAUtagVARIANT@@@Z @ 0x69CBE6C0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CDelegateAccessibleImpl::accHitTest(
        CDelegateAccessibleImpl *this,
        unsigned int a2,
        int a3,
        struct tagVARIANT *a4)
{
  int v4; // eax

  v4 = *((_DWORD *)this + 1);
  if ( v4 )
    return (*(int (__thiscall **)(_DWORD, int, unsigned int, int, struct tagVARIANT *))(*(_DWORD *)v4 + 96))(
             *(_DWORD *)(*(_DWORD *)v4 + 96),
             v4,
             a2,
             a3,
             a4);
  else
    return -2147418113;
}
