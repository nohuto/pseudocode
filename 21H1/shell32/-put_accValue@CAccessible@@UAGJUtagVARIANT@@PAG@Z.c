/*
 * XREFs of ?put_accValue@CAccessible@@UAGJUtagVARIANT@@PAG@Z @ 0x69CDECB0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CAccessible::put_accValue(CAccessible *this, struct tagVARIANT a2, unsigned __int16 *a3)
{
  int v3; // ecx

  if ( ((*((_DWORD *)this + 18) >> 1) & 7) == 1 && (v3 = *((_DWORD *)this + 5)) != 0 )
    return (*(int (__thiscall **)(_DWORD, int, _DWORD, ULONG, LONG, LONG, unsigned __int16 *))(*(_DWORD *)v3 + 108))(
             *(_DWORD *)(*(_DWORD *)v3 + 108),
             v3,
             *(_DWORD *)&a2.vt,
             a2.decVal.Hi32,
             a2.lVal,
             a2.cyVal.Hi,
             a3);
  else
    return -2147352573;
}
