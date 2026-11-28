/*
 * XREFs of ?GetMenu@CDUIViewFrame@@UAGJPAPAUHMENU__@@@Z @ 0x69BA69B0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CDUIViewFrame::GetMenu(CDUIViewFrame *this, HMENU *a2)
{
  int v2; // ecx

  v2 = *((_DWORD *)this + 30);
  if ( v2 )
    return (*(int (__thiscall **)(_DWORD, int, HMENU *))(*(_DWORD *)v2 + 32))(*(_DWORD *)(*(_DWORD *)v2 + 32), v2, a2);
  else
    return -2147467259;
}
