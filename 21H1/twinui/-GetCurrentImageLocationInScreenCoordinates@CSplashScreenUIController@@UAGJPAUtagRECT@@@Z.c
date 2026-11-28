/*
 * XREFs of ?GetCurrentImageLocationInScreenCoordinates@CSplashScreenUIController@@UAGJPAUtagRECT@@@Z @ 0x103A68E0
 * Callers:
 *     <none>
 * Callees:
 *     ?DUI_GetElementScreenBounds@@YGJPAVElement@DirectUI@@PAUtagRECT@@@Z @ 0x103CCBF8 (-DUI_GetElementScreenBounds@@YGJPAVElement@DirectUI@@PAUtagRECT@@@Z.c)
 */

int __stdcall CSplashScreenUIController::GetCurrentImageLocationInScreenCoordinates(
        DirectUI::Element **this,
        struct tagRECT *lprc)
{
  int v2; // esi
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // eax
  struct DirectUI::Element *v6; // [esp+0h] [ebp-8h]
  struct tagRECT *v7; // [esp+4h] [ebp-4h]

  SetRectEmpty(lprc);
  v2 = -2147418113;
  if ( this[10] )
  {
    v3 = StrToID(L"eltAppImage");
    Descendent = DirectUI::Element::FindDescendent(this[10], v3);
    if ( Descendent )
    {
      if ( DirectUI::Element::GetVisible(Descendent) )
        return DUI_GetElementScreenBounds(v6, v7);
      else
        return -2147467259;
    }
  }
  return v2;
}
