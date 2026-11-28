/*
 * XREFs of ?SetMenu@CMenuStaticToolbar@@UAEJPAUHMENU__@@PAUHWND__@@K@Z @ 0x698CF600
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     ?_FillToolbar@CMenuStaticToolbar@@IAEXXZ @ 0x698CF69B (-_FillToolbar@CMenuStaticToolbar@@IAEXXZ.c)
 *     ?EmptyToolbar@CMenuToolbarBase@@QAEXXZ @ 0x698CF9CB (-EmptyToolbar@CMenuToolbarBase@@QAEXXZ.c)
 */

int __thiscall CMenuStaticToolbar::SetMenu(CMenuStaticToolbar *this, HMENU a2, HWND a3, unsigned int a4)
{
  int v5; // eax

  if ( *((_DWORD *)this + 57) && (*((_BYTE *)this + 24) & 1) == 0 )
    DestroyMenu(*((HMENU *)this + 57));
  *((_DWORD *)this + 57) = a2;
  v5 = *(_DWORD *)(*((_DWORD *)this + 5) + 152);
  if ( v5 && *(_DWORD *)(v5 + 44) )
  {
    *((_DWORD *)this + 61) |= 0x10u;
  }
  else
  {
    CMenuToolbarBase::EmptyToolbar(this);
    *(_DWORD *)(*((_DWORD *)this + 5) + 188) &= ~0x10u;
    IUnknown_SetSite(*(IUnknown **)(*((_DWORD *)this + 5) + 176), 0);
    SafeRelease<ICapabilities>((int *)(*((_DWORD *)this + 5) + 176));
    if ( (*((_DWORD *)this + 21) & 0x1000) != 0 )
      CMenuStaticToolbar::_FillToolbar(this);
    RedrawWindow(*((HWND *)this + 2), 0, 0, 0x101u);
  }
  return 0;
}
