/*
 * XREFs of ?PopupHelper@CMenuToolbarBase@@QAEXHH@Z @ 0x69CDF1BE
 * Callers:
 *     ?Exec@CMenuBand@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z @ 0x698F1940 (-Exec@CMenuBand@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z.c)
 *     ?_OnTimer@CMenuToolbarBase@@MAEJI@Z @ 0x69CE0A80 (-_OnTimer@CMenuToolbarBase@@MAEJI@Z.c)
 * Callees:
 *     ?SetTracked@CMenuBand@@QAEHPAVCMenuToolbarBase@@@Z @ 0x698D1565 (-SetTracked@CMenuBand@@QAEHPAVCMenuToolbarBase@@@Z.c)
 *     ?_UIActivateIOAndHandleExpand@CMenuBand@@AAEJHPAUtagMSG@@H@Z @ 0x69CD6AFC (-_UIActivateIOAndHandleExpand@CMenuBand@@AAEJHPAUtagMSG@@H@Z.c)
 *     ?_FireEvent@CMenuToolbarBase@@IAEXE@Z @ 0x69CDFCEF (-_FireEvent@CMenuToolbarBase@@IAEXE@Z.c)
 *     ?_SetTimer@CMenuToolbarBase@@IAEHH@Z @ 0x69CE1569 (-_SetTimer@CMenuToolbarBase@@IAEHH@Z.c)
 */

void __thiscall CMenuToolbarBase::PopupHelper(CMenuToolbarBase *this, int a2, int a3)
{
  if ( (*((_DWORD *)this + 21) & 0x1000) != 0 )
  {
    *(_DWORD *)(*((_DWORD *)this + 5) + 80) = a2;
    CMenuBand::SetTracked(*((CMenuBand **)this + 5), (HWND *)this);
    *(_DWORD *)(*((_DWORD *)this + 5) + 188) |= 4u;
    *(_DWORD *)(*((_DWORD *)this + 5) + 188) = *(_DWORD *)(*((_DWORD *)this + 5) + 188) & 0xFFFFFFF7 | (a3 != 0 ? 8 : 0);
    CMenuBand::_UIActivateIOAndHandleExpand(*((CMenuBand **)this + 5), 1, 0, 1);
    CMenuToolbarBase::_FireEvent(this, 2u);
    CMenuToolbarBase::_SetTimer(this, 32776);
  }
}
