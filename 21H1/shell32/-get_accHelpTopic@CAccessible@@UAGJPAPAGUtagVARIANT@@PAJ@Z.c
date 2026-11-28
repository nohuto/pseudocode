/*
 * XREFs of ?get_accHelpTopic@CAccessible@@UAGJPAPAGUtagVARIANT@@PAJ@Z @ 0x69CDE250
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CAccessible::get_accHelpTopic(CAccessible *this, unsigned __int16 **a2, struct tagVARIANT a3, int *a4)
{
  int v4; // ecx

  *a2 = 0;
  if ( ((*((_DWORD *)this + 18) >> 1) & 7) == 1 && (v4 = *((_DWORD *)this + 5)) != 0 )
    return (*(int (__thiscall **)(_DWORD, int, unsigned __int16 **, _DWORD, ULONG, LONG, LONG, int *))(*(_DWORD *)v4 + 64))(
             *(_DWORD *)(*(_DWORD *)v4 + 64),
             v4,
             a2,
             *(_DWORD *)&a3.vt,
             a3.decVal.Hi32,
             a3.lVal,
             a3.cyVal.Hi,
             a4);
  else
    return -2147352573;
}
