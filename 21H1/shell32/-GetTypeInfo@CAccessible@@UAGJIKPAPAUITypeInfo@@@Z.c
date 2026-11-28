/*
 * XREFs of ?GetTypeInfo@CAccessible@@UAGJIKPAPAUITypeInfo@@@Z @ 0x69CDC9F0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_LoadTypeLib@CAccessible@@AAEHXZ @ 0x69CDD19C (-_LoadTypeLib@CAccessible@@AAEHXZ.c)
 */

int __stdcall CAccessible::GetTypeInfo(CAccessible *this, unsigned int a2, unsigned int a3, struct ITypeInfo **a4)
{
  int v4; // ecx

  *a4 = 0;
  v4 = *((_DWORD *)this + 5);
  if ( v4 )
    return (*(int (__thiscall **)(_DWORD, int, unsigned int, unsigned int, struct ITypeInfo **))(*(_DWORD *)v4 + 16))(
             *(_DWORD *)(*(_DWORD *)v4 + 16),
             v4,
             a2,
             a3,
             a4);
  if ( a2 )
    return -2147352565;
  if ( !CAccessible::_LoadTypeLib(this) )
    return -2147467259;
  *a4 = (struct ITypeInfo *)*((_DWORD *)this + 4);
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 4) + 4))(
    *(_DWORD *)(**((_DWORD **)this + 4) + 4),
    *((_DWORD *)this + 4));
  return 0;
}
