/*
 * XREFs of ?GetSearchText@CDUIViewFrame@@UAGJPAGI@Z @ 0x698B8970
 * Callers:
 *     ?_UpdateInitialStates@CDUIViewFrame@@AAEXXZ @ 0x698B89A9 (-_UpdateInitialStates@CDUIViewFrame@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetSearchText@CDefView@@UAGJPAGI@Z @ 0x698CB3F0 (-GetSearchText@CDefView@@UAGJPAGI@Z.c)
 */

int __stdcall CDUIViewFrame::GetSearchText(CDUIViewFrame *this, unsigned __int16 *a2, unsigned int a3)
{
  CDefView *v3; // ecx
  int (__stdcall *v4)(CDefView *__hidden, unsigned __int16 *, unsigned int); // esi

  v3 = (CDefView *)*((_DWORD *)this + 30);
  if ( !v3 )
    return -2147467259;
  v4 = *(int (__stdcall **)(CDefView *__hidden, unsigned __int16 *, unsigned int))(*(_DWORD *)v3 + 20);
  if ( v4 == CDefView::GetSearchText )
    return CDefView::GetSearchText(v3, a2, a3);
  else
    return ((int (__thiscall *)(int (__stdcall *)(CDefView *__hidden, unsigned __int16 *, unsigned int), CDefView *, unsigned __int16 *, unsigned int))v4)(
             v4,
             v3,
             a2,
             a3);
}
