/*
 * XREFs of ?_ShowClearSelectionOption@CLockScreenApplicationFlyout@@AAEJPAVElement@DirectUI@@@Z @ 0x102B1A53
 * Callers:
 *     ?_SetupAppList@CLockScreenApplicationFlyout@@AAEJPAVElement@DirectUI@@@Z @ 0x102B1936 (-_SetupAppList@CLockScreenApplicationFlyout@@AAEJPAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?_GetContentionCancelTileText@CLockScreenApplicationFlyout@@AAEJPAPAG@Z @ 0x102B1499 (-_GetContentionCancelTileText@CLockScreenApplicationFlyout@@AAEJPAPAG@Z.c)
 *     ?DUI_SetElementTextAndAccName@@YGJPAVElement@DirectUI@@PBGPAUHINSTANCE__@@@Z @ 0x103CCEAB (-DUI_SetElementTextAndAccName@@YGJPAVElement@DirectUI@@PBGPAUHINSTANCE__@@@Z.c)
 *     _SHFormatResMessageArgAlloc @ 0x103D7367 (_SHFormatResMessageArgAlloc.c)
 */

int __thiscall CLockScreenApplicationFlyout::_ShowClearSelectionOption(
        unsigned __int16 **this,
        struct DirectUI::Element *a2)
{
  int v3; // esi
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // edi
  unsigned __int16 *v6; // eax
  char *v7; // eax
  int ContentionCancelTileText; // eax
  unsigned __int16 *v9; // eax
  int v10; // ebx
  const unsigned __int16 *v12; // [esp+0h] [ebp-14h]
  HINSTANCE v13; // [esp+4h] [ebp-10h]
  LPVOID pv; // [esp+10h] [ebp-4h] BYREF

  v3 = 0;
  v4 = StrToID(L"LockScreenRemoveApp");
  Descendent = DirectUI::Element::FindDescendent(a2, v4);
  if ( Descendent )
  {
    v6 = this[4];
    pv = 0;
    v7 = (char *)v6 - 1;
    if ( v7 )
    {
      if ( v7 != (char *)1 )
      {
        v3 = -2147418113;
LABEL_12:
        DirectUI::Element::SetLayoutPos(Descendent, 1);
        DirectUI::Element::SetVisible(Descendent, 1);
        CoTaskMemFree(pv);
        return v3;
      }
      CoTaskMemFree(0);
      ContentionCancelTileText = CLockScreenApplicationFlyout::_GetContentionCancelTileText(this, (LPWSTR)&pv);
    }
    else
    {
      v9 = this[146];
      if ( v9 == (unsigned __int16 *)1 )
        v10 = 10452;
      else
        v10 = 8 * (v9 == (unsigned __int16 *)16) + 10453;
      CoTaskMemFree(0);
      ContentionCancelTileText = SHFormatResMessageArgAlloc((int)&_ImageBase, v10, (LPWSTR)&pv, (int)v12);
    }
    v3 = ContentionCancelTileText;
    if ( ContentionCancelTileText >= 0 )
      DUI_SetElementTextAndAccName(0, v12, v13);
    goto LABEL_12;
  }
  return v3;
}
