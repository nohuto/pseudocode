/*
 * XREFs of ?Enter@CDUIViewFrame@@UAGJPAUIShellSearchScope@@@Z @ 0x698F8DA0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CDUIViewFrame::Enter(CDUIViewFrame *this, struct IShellSearchScope *a2)
{
  int v2; // ecx

  v2 = *((_DWORD *)this + 30);
  if ( v2 )
    return (*(int (__thiscall **)(_DWORD, int, struct IShellSearchScope *))(*(_DWORD *)v2 + 44))(
             *(_DWORD *)(*(_DWORD *)v2 + 44),
             v2,
             a2);
  else
    return -2147467259;
}
