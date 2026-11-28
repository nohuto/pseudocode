/*
 * XREFs of ?GetPromptText@CDUIViewFrame@@UAGJPAGI@Z @ 0x698D7DD0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CDUIViewFrame::GetPromptText(CDUIViewFrame *this, unsigned __int16 *a2, unsigned int a3)
{
  int v3; // ecx

  v3 = *((_DWORD *)this + 30);
  if ( v3 )
    return (*(int (__thiscall **)(_DWORD, int, unsigned __int16 *, unsigned int))(*(_DWORD *)v3 + 24))(
             *(_DWORD *)(*(_DWORD *)v3 + 24),
             v3,
             a2,
             a3);
  else
    return -2147467259;
}
