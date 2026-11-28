/*
 * XREFs of ?Exit@CDUIViewFrame@@UAGJXZ @ 0x69BA6940
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CDUIViewFrame::Exit(CDUIViewFrame *this)
{
  int v1; // ecx

  v1 = *((_DWORD *)this + 30);
  if ( v1 )
    return (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v1 + 48))(*(_DWORD *)(*(_DWORD *)v1 + 48), v1);
  else
    return -2147467259;
}
