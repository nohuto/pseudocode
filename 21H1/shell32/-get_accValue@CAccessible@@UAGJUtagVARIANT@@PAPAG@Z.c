/*
 * XREFs of ?get_accValue@CAccessible@@UAGJUtagVARIANT@@PAPAG@Z @ 0x69CDEC00
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CAccessible::get_accValue(CAccessible *this, struct tagVARIANT a2, unsigned __int16 **a3)
{
  int v4; // ecx

  *a3 = 0;
  if ( ((*((_DWORD *)this + 18) >> 1) & 7) == 1 )
  {
    v4 = *((_DWORD *)this + 5);
    if ( v4 )
      return (*(int (__thiscall **)(_DWORD, int, _DWORD, ULONG, LONG, LONG, unsigned __int16 **))(*(_DWORD *)v4 + 44))(
               *(_DWORD *)(*(_DWORD *)v4 + 44),
               v4,
               *(_DWORD *)&a2.vt,
               a2.decVal.Hi32,
               a2.lVal,
               a2.cyVal.Hi,
               a3);
  }
  else if ( ((*((_DWORD *)this + 18) >> 1) & 7) == 2 || ((*((_DWORD *)this + 18) >> 1) & 7) == 4 )
  {
    return 1;
  }
  return -2147352573;
}
