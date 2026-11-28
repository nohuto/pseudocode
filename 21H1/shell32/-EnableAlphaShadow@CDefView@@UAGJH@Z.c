/*
 * XREFs of ?EnableAlphaShadow@CDefView@@UAGJH@Z @ 0x69A3E160
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CDefView::EnableAlphaShadow(CDefView *this, unsigned int a2)
{
  int v2; // ecx

  v2 = *((_DWORD *)this + 146);
  if ( !v2 )
    return -2147467259;
  (*(void (__thiscall **)(_DWORD, int, unsigned int))(*(_DWORD *)v2 + 28))(*(_DWORD *)(*(_DWORD *)v2 + 28), v2, a2);
  return 0;
}
