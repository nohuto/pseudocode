/*
 * XREFs of ?IsWindowOwner@CMenuBand@@UAGJPAUHWND__@@@Z @ 0x698DEE00
 * Callers:
 *     ?_GetWindowOwnerPtr@CMBMsgFilter@@QAEPAVCMenuBand@@PAUHWND__@@@Z @ 0x69CD6331 (-_GetWindowOwnerPtr@CMBMsgFilter@@QAEPAVCMenuBand@@PAUHWND__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsWindowOwner@CMenuStaticToolbar@@UAGJPAUHWND__@@@Z @ 0x698DF170 (-IsWindowOwner@CMenuStaticToolbar@@UAGJPAUHWND__@@@Z.c)
 */

BOOL __stdcall CMenuBand::IsWindowOwner(CMenuBand *this, HWND a2)
{
  int v2; // ecx
  CMenuStaticToolbar *v3; // ecx
  int (__stdcall *v4)(CMenuStaticToolbar *__hidden, HWND); // esi
  BOOL result; // eax

  v2 = *((_DWORD *)this + 13);
  result = 0;
  if ( !v2 || (*(int (__thiscall **)(_DWORD, int, HWND))(*(_DWORD *)v2 + 16))(*(_DWORD *)(*(_DWORD *)v2 + 16), v2, a2) )
  {
    v3 = (CMenuStaticToolbar *)*((_DWORD *)this + 12);
    if ( !v3 )
      return 1;
    v4 = *(int (__stdcall **)(CMenuStaticToolbar *__hidden, HWND))(*(_DWORD *)v3 + 16);
    if ( v4 == CMenuStaticToolbar::IsWindowOwner
       ? CMenuStaticToolbar::IsWindowOwner(v3, a2)
       : ((int (__thiscall *)(_DWORD, CMenuStaticToolbar *, HWND))v4)(*(_DWORD *)(*(_DWORD *)v3 + 16), v3, a2) )
    {
      return 1;
    }
  }
  return result;
}
