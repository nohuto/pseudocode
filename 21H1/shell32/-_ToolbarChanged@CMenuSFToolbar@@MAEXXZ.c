/*
 * XREFs of ?_ToolbarChanged@CMenuSFToolbar@@MAEXXZ @ 0x69CE5FB0
 * Callers:
 *     ?Expand@CMenuSFToolbar@@UAEXH@Z @ 0x69CE25D0 (-Expand@CMenuSFToolbar@@UAEXH@Z.c)
 *     ?_AddOtherItems@CMenuSFToolbar@@IAEXXZ @ 0x69CE3CFC (-_AddOtherItems@CMenuSFToolbar@@IAEXXZ.c)
 *     ?v_InvalidateItem@CMenuSFToolbar@@UAEJPAUtagSMDATA@@K@Z @ 0x69CE6AE0 (-v_InvalidateItem@CMenuSFToolbar@@UAEJPAUtagSMDATA@@K@Z.c)
 * Callees:
 *     ?ResizeMenuBar@CMenuBand@@QAEXXZ @ 0x698CFBC0 (-ResizeMenuBar@CMenuBand@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?PositionSubmenu@CMenuToolbarBase@@QAEJH@Z @ 0x69CDF29C (-PositionSubmenu@CMenuToolbarBase@@QAEJH@Z.c)
 *     ?NegotiateSize@CMenuSFToolbar@@UAEXXZ @ 0x69CE30D0 (-NegotiateSize@CMenuSFToolbar@@UAEXXZ.c)
 *     ?_RefreshToolbar@CMenuSFToolbar@@IAEXXZ @ 0x69CE5992 (-_RefreshToolbar@CMenuSFToolbar@@IAEXXZ.c)
 */

void __thiscall CMenuSFToolbar::_ToolbarChanged(CMenuSFToolbar *this)
{
  HWND Parent; // eax
  HWND v3; // ebx
  int v4; // eax
  CMenuToolbarBase *v5; // ecx
  tagRECT rc2; // [esp+Ch] [ebp-24h] BYREF
  tagRECT Rect; // [esp+1Ch] [ebp-14h] BYREF

  *(_DWORD *)(*((_DWORD *)this + 69) + 188) |= 0x80000u;
  if ( (*((_BYTE *)this + 348) & 1) == 0 && (*((_BYTE *)this + 248) & 2) != 0 && (*((_DWORD *)this + 85) & 0x100) == 0 )
  {
    if ( *((_DWORD *)this + 40) )
      Parent = GetParent(*((HWND *)this + 40));
    else
      Parent = GetParent(*((HWND *)this + 41));
    v3 = Parent;
    if ( Parent && GetDesktopWindow() != Parent )
    {
      memset(&Rect, 0, sizeof(Rect));
      memset(&rc2, 0, sizeof(rc2));
      GetClientRect(v3, &Rect);
      CMenuBand::ResizeMenuBar(*((CMenuBand **)this + 69));
      GetClientRect(v3, &rc2);
      if ( (*((_DWORD *)this + 70) & 0x80000) == 0 && EqualRect(&Rect, &rc2) )
        CMenuSFToolbar::NegotiateSize((HWND *)this + 64);
      v4 = *((_DWORD *)this + 69);
      if ( (*(_BYTE *)(v4 + 188) & 0x10) != 0 )
      {
        v5 = *(CMenuToolbarBase **)(v4 + 128);
        if ( v5 )
        {
          CMenuToolbarBase::PositionSubmenu(v5, (void *)0xFFFFFFFF);
          IUnknown_QueryServiceExec(
            *(_DWORD *)(*((_DWORD *)this + 69) + 176),
            &SID_SMenuBandChild,
            &CLSID_MenuBand,
            23,
            0,
            0,
            0);
        }
      }
    }
    if ( (*((_DWORD *)this + 70) & 0x1000) != 0 )
      CMenuSFToolbar::_RefreshToolbar(this);
  }
}
