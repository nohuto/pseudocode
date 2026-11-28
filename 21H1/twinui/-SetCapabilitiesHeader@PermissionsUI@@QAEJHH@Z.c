/*
 * XREFs of ?SetCapabilitiesHeader@PermissionsUI@@QAEJHH@Z @ 0x104009E9
 * Callers:
 *     ?_LoadCapabilities@PermissionsController@@AAEXPAVPermissionsUI@@H@Z @ 0x10401361 (-_LoadCapabilities@PermissionsController@@AAEXPAVPermissionsUI@@H@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?DUI_SetElementTextAndAccName@@YGJPAVElement@DirectUI@@PBGPAUHINSTANCE__@@@Z @ 0x103CCEAB (-DUI_SetElementTextAndAccName@@YGJPAVElement@DirectUI@@PBGPAUHINSTANCE__@@@Z.c)
 */

int __thiscall PermissionsUI::SetCapabilitiesHeader(PermissionsUI *this, int a2, int a3)
{
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // esi
  UINT v7; // eax
  const unsigned __int16 *v8; // [esp+0h] [ebp-108h]
  HINSTANCE Buffer[64]; // [esp+4h] [ebp-104h] BYREF

  v4 = StrToID(L"eCapabilitiesHeader");
  Descendent = DirectUI::Element::FindDescendent(this, v4);
  if ( !Descendent )
    return -2147467259;
  if ( a3 )
    v7 = 5522;
  else
    v7 = 5524 - (a2 != 0);
  LoadStringW((HINSTANCE)&_ImageBase, v7, (LPWSTR)Buffer, 128);
  return DUI_SetElementTextAndAccName((struct DirectUI::Element *)Buffer, Descendent, 0, v8, Buffer[0]);
}
