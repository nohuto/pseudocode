/*
 * XREFs of ?DUI_SetDescendentElementIcon@@YGJPAVElement@DirectUI@@PBGPAUHICON__@@W4ImageRtlMode@@@Z @ 0x698C52F1
 * Callers:
 *     ?_UpdateIcon@ViewControl@@AAEJXZ @ 0x698E14B0 (-_UpdateIcon@ViewControl@@AAEJXZ.c)
 * Callees:
 *     ?DUI_SetElementIcon@@YGJPAVElement@DirectUI@@PAUHICON__@@W4ImageRtlMode@@@Z @ 0x698C52A1 (-DUI_SetElementIcon@@YGJPAVElement@DirectUI@@PAUHICON__@@W4ImageRtlMode@@@Z.c)
 */

int __thiscall DUI_SetDescendentElementIcon(DirectUI::Element *this, HICON hIcon, int a3)
{
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // eax

  v4 = StrToID(L"ActionButtonIcon");
  Descendent = DirectUI::Element::FindDescendent(this, v4);
  if ( Descendent )
    return DUI_SetElementIcon(Descendent, hIcon, 1);
  DestroyIcon(hIcon);
  return -2147467259;
}
