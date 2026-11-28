/*
 * XREFs of ?get_accValue@CDelegateAccessibleImpl@@UAGJUtagVARIANT@@PAPAG@Z @ 0x69CBEAF0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CDelegateAccessibleImpl::get_accValue(
        CDelegateAccessibleImpl *this,
        struct tagVARIANT a2,
        unsigned __int16 **a3)
{
  int v3; // eax

  v3 = *((_DWORD *)this + 1);
  if ( v3 )
    return (*(int (__thiscall **)(_DWORD, int, _DWORD, ULONG, LONG, LONG, unsigned __int16 **))(*(_DWORD *)v3 + 44))(
             *(_DWORD *)(*(_DWORD *)v3 + 44),
             v3,
             *(_DWORD *)&a2.vt,
             a2.decVal.Hi32,
             a2.lVal,
             a2.cyVal.Hi,
             a3);
  else
    return -2147418113;
}
