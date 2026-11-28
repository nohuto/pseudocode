/*
 * XREFs of ?Search@CDUIViewFrame@@UAGJPBGK@Z @ 0x69BA6A70
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CDUIViewFrame::Search(CDUIViewFrame *this, const unsigned __int16 *a2, unsigned int a3)
{
  int v3; // ecx

  v3 = *((_DWORD *)this + 30);
  if ( v3 )
    return (*(int (__thiscall **)(_DWORD, int, const unsigned __int16 *, unsigned int))(*(_DWORD *)v3 + 12))(
             *(_DWORD *)(*(_DWORD *)v3 + 12),
             v3,
             a2,
             a3);
  else
    return -2147467259;
}
