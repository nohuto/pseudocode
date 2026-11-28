/*
 * XREFs of ?GetTypeInfo@CDelegateAccessibleImpl@@UAGJIKPAPAUITypeInfo@@@Z @ 0x69CBE530
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CDelegateAccessibleImpl::GetTypeInfo(
        CDelegateAccessibleImpl *this,
        unsigned int a2,
        unsigned int a3,
        struct ITypeInfo **a4)
{
  int v4; // eax

  v4 = *((_DWORD *)this + 1);
  if ( v4 )
    return (*(int (__thiscall **)(_DWORD, int, unsigned int, unsigned int, struct ITypeInfo **))(*(_DWORD *)v4 + 16))(
             *(_DWORD *)(*(_DWORD *)v4 + 16),
             v4,
             a2,
             a3,
             a4);
  else
    return -2147418113;
}
