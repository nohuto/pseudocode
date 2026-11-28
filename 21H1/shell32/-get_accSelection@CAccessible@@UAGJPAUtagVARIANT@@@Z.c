/*
 * XREFs of ?get_accSelection@CAccessible@@UAGJPAUtagVARIANT@@@Z @ 0x69CDEA20
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?get_accFocus@CAccessible@@UAGJPAUtagVARIANT@@@Z @ 0x69CDE130 (-get_accFocus@CAccessible@@UAGJPAUtagVARIANT@@@Z.c)
 */

int __stdcall CAccessible::get_accSelection(CAccessible *this, struct tagVARIANT *a2)
{
  int v3; // ecx

  if ( ((*((_DWORD *)this + 18) >> 1) & 7) == 1 )
  {
    v3 = *((_DWORD *)this + 5);
    if ( v3 )
      return (*(int (__thiscall **)(_DWORD, int, struct tagVARIANT *))(*(_DWORD *)v3 + 76))(
               *(_DWORD *)(*(_DWORD *)v3 + 76),
               v3,
               a2);
  }
  else if ( ((*((_DWORD *)this + 18) >> 1) & 7) == 2 )
  {
    return CAccessible::get_accFocus(this, a2);
  }
  return -2147352573;
}
