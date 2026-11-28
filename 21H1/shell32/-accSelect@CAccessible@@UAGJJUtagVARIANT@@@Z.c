/*
 * XREFs of ?accSelect@CAccessible@@UAGJJUtagVARIANT@@@Z @ 0x69CDDD10
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CAccessible::accSelect(CAccessible *this, unsigned int a2, struct tagVARIANT a3)
{
  int v3; // ecx

  if ( ((*((_DWORD *)this + 18) >> 1) & 7) == 1 && (v3 = *((_DWORD *)this + 5)) != 0 )
    return (*(int (__thiscall **)(_DWORD, int, unsigned int, _DWORD, ULONG, LONG, LONG))(*(_DWORD *)v3 + 84))(
             *(_DWORD *)(*(_DWORD *)v3 + 84),
             v3,
             a2,
             *(_DWORD *)&a3.vt,
             a3.decVal.Hi32,
             a3.lVal,
             a3.cyVal.Hi);
  else
    return -2147352573;
}
