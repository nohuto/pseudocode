/*
 * XREFs of ?ShowGroupPolicyMessage@PermissionsUI@@QAEJXZ @ 0x10400AE9
 * Callers:
 *     ?AddPermissionsProvider@PermissionsUI@@QAEJPAVPermissionsProvider@@@Z @ 0x104002CE (-AddPermissionsProvider@PermissionsUI@@QAEJPAVPermissionsProvider@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?DUI_SetElementTextAndAccName@@YGJPAVElement@DirectUI@@PBGPAUHINSTANCE__@@@Z @ 0x103CCEAB (-DUI_SetElementTextAndAccName@@YGJPAVElement@DirectUI@@PBGPAUHINSTANCE__@@@Z.c)
 */

int __thiscall PermissionsUI::ShowGroupPolicyMessage(PermissionsUI *this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // eax
  DirectUI::Element *v4; // edi
  int v5; // esi
  const unsigned __int16 *v7; // [esp+0h] [ebp-10Ch]
  HINSTANCE v8; // [esp+4h] [ebp-108h]
  WCHAR Buffer[128]; // [esp+8h] [ebp-104h] BYREF

  v2 = StrToID(L"eGroupPolicyError");
  Descendent = DirectUI::Element::FindDescendent(this, v2);
  v4 = Descendent;
  if ( !Descendent )
    return -2147467259;
  v5 = 0;
  if ( !DirectUI::Element::GetVisible(Descendent) )
  {
    LoadStringW((HINSTANCE)&_ImageBase, 0x1596u, Buffer, 128);
    v5 = DUI_SetElementTextAndAccName((struct DirectUI::Element *)Buffer, v4, 0, v7, v8);
    if ( v5 >= 0 )
      return DirectUI::Element::SetVisible(v4, 1);
  }
  return v5;
}
