/*
 * XREFs of ?PopupOpen@CMenuToolbarBase@@QAEJH@Z @ 0x69CDF237
 * Callers:
 *     ?_UIActivateIOAndHandleExpand@CMenuBand@@AAEJHPAUtagMSG@@H@Z @ 0x69CD6AFC (-_UIActivateIOAndHandleExpand@CMenuBand@@AAEJHPAUtagMSG@@H@Z.c)
 * Callees:
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     ?GetMessageFilter@@YGPAUCMBMsgFilter@@XZ @ 0x698CF243 (-GetMessageFilter@@YGPAUCMBMsgFilter@@XZ.c)
 *     ?RetakeCapture@CMBMsgFilter@@QAEXXZ @ 0x69CD59AC (-RetakeCapture@CMBMsgFilter@@QAEXXZ.c)
 *     ?_SubMenuOnSelect@CMenuBand@@AAEJK@Z @ 0x69CD6A1E (-_SubMenuOnSelect@CMenuBand@@AAEJK@Z.c)
 *     ?PositionSubmenu@CMenuToolbarBase@@QAEJH@Z @ 0x69CDF29C (-PositionSubmenu@CMenuToolbarBase@@QAEJH@Z.c)
 *     ?_PressBtn@CMenuToolbarBase@@IAEXHH@Z @ 0x69CE138D (-_PressBtn@CMenuToolbarBase@@IAEXHH@Z.c)
 */

int __thiscall CMenuToolbarBase::PopupOpen(CMenuToolbarBase *this, void *a2)
{
  int v3; // ecx
  int v4; // eax
  int v5; // edi
  HWND *MessageFilter; // eax

  v3 = *((_DWORD *)this + 5);
  if ( (*(_BYTE *)(v3 + 188) & 0x10) != 0 )
    CMenuBand::_SubMenuOnSelect((struct IUnknown *)v3, 2u);
  v4 = CMenuToolbarBase::PositionSubmenu(this, a2);
  v5 = v4;
  if ( v4 == 1 )
  {
    MessageFilter = (HWND *)GetMessageFilter();
    CMBMsgFilter::RetakeCapture(MessageFilter);
    v5 = 0;
  }
  else if ( v4 < 0 )
  {
    CMenuToolbarBase::_PressBtn(this, (int)a2, 0);
  }
  SafeRelease<ICapabilities>((int *)(*((_DWORD *)this + 5) + 180));
  return v5;
}
