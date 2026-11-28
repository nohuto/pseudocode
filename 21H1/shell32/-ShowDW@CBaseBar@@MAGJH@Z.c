/*
 * XREFs of ?ShowDW@CBaseBar@@MAGJH@Z @ 0x69CDC280
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CBaseBar::ShowDW(CBaseBar *this, int a2)
{
  BOOL v2; // edx
  int v4; // ecx

  v2 = a2 != 0;
  if ( (*((_DWORD *)this + 13) & 1) == v2 )
    return 0;
  *((_DWORD *)this + 13) = v2 | *((_DWORD *)this + 13) & 0xFFFFFFFE;
  v4 = *((_DWORD *)this + 9);
  if ( v4 )
    return (*(int (__thiscall **)(_DWORD, int, BOOL))(*(_DWORD *)v4 + 28))(*(_DWORD *)(*(_DWORD *)v4 + 28), v4, v2);
  else
    return -2147418113;
}
