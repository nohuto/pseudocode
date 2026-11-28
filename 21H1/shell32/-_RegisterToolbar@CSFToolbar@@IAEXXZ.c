/*
 * XREFs of ?_RegisterToolbar@CSFToolbar@@IAEXXZ @ 0x69CDAE0A
 * Callers:
 *     ?Exec@CISFBand@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z @ 0x69CCDF20 (-Exec@CISFBand@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z.c)
 *     ?ShowDW@CISFBand@@UAGJH@Z @ 0x69CCF7C0 (-ShowDW@CISFBand@@UAGJH@Z.c)
 *     ?CreateToolbar@CMenuSFToolbar@@UAEJPAUHWND__@@@Z @ 0x69CE23E0 (-CreateToolbar@CMenuSFToolbar@@UAEJPAUHWND__@@@Z.c)
 *     ?v_Show@CMenuSFToolbar@@UAEXHH@Z @ 0x69CE6F60 (-v_Show@CMenuSFToolbar@@UAEXHH@Z.c)
 * Callees:
 *     ?_RegisterChangeNotify@CSFToolbar@@IAEXXZ @ 0x69CDADD0 (-_RegisterChangeNotify@CSFToolbar@@IAEXXZ.c)
 */

void __thiscall CSFToolbar::_RegisterToolbar(CSFToolbar *this)
{
  if ( *((_DWORD *)this + 41) && (*((_DWORD *)this + 62) & 0x40000) != 0 )
    CSFToolbar::_RegisterChangeNotify(this);
  CDelegateDropTarget::Init((CSFToolbar *)((char *)this + 8));
}
