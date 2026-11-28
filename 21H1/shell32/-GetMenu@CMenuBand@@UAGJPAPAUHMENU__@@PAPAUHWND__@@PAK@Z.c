/*
 * XREFs of ?GetMenu@CMenuBand@@UAGJPAPAUHMENU__@@PAPAUHWND__@@PAK@Z @ 0x698EB620
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetMenu@CMenuStaticToolbar@@UAEJPAPAUHMENU__@@PAPAUHWND__@@PAK@Z @ 0x698EB670 (-GetMenu@CMenuStaticToolbar@@UAEJPAPAUHMENU__@@PAPAUHWND__@@PAK@Z.c)
 */

int __stdcall CMenuBand::GetMenu(CMenuBand *this, HMENU *a2, HWND *a3, unsigned int *a4)
{
  int v4; // ecx
  CMenuStaticToolbar *v5; // esi
  int (__thiscall *v6)(CMenuStaticToolbar *__hidden, HMENU *, HWND *, unsigned int *); // edi

  v4 = -2147467259;
  v5 = (CMenuStaticToolbar *)*((_DWORD *)this + 13);
  if ( v5 )
  {
    v6 = *(int (__thiscall **)(CMenuStaticToolbar *__hidden, HMENU *, HWND *, unsigned int *))(*(_DWORD *)v5 + 108);
    if ( v6 == CMenuStaticToolbar::GetMenu )
      return CMenuStaticToolbar::GetMenu(v5, a2, a3, a4);
    else
      return v6(v5, a2, a3, a4);
  }
  return v4;
}
