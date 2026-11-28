/*
 * XREFs of ?SetDescription@CAppListTileElement@@QAEJPBGPAUHINSTANCE__@@@Z @ 0x102B5601
 * Callers:
 *     ?InitializeElement@CAppListTileElement@@QAEJPAUIShellItem@@PAUIPropertyStore@@@Z @ 0x102B4B23 (-InitializeElement@CAppListTileElement@@QAEJPAUIShellItem@@PAUIPropertyStore@@@Z.c)
 * Callees:
 *     ?DUI_SetElementStringProperty@@YGJPAVElement@DirectUI@@P6GPBUPropertyInfo@2@XZPBGPAUHINSTANCE__@@@Z @ 0x103CCE58 (-DUI_SetElementStringProperty@@YGJPAVElement@DirectUI@@P6GPBUPropertyInfo@2@XZPBGPAUHINSTANCE__@.c)
 */

int __thiscall CAppListTileElement::SetDescription(
        CAppListTileElement *this,
        struct DirectUI::Element *a2,
        HINSTANCE a3)
{
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // esi
  int result; // eax
  unsigned __int16 v7; // ax
  DirectUI::Element *v8; // esi
  const unsigned __int16 *v9; // [esp+0h] [ebp-Ch]
  HINSTANCE v10; // [esp+4h] [ebp-8h]

  v4 = StrToID(L"DisplayName");
  Descendent = DirectUI::Element::FindDescendent(this, v4);
  result = DirectUI::Element::SetClass(Descendent, L"ShareText");
  if ( result >= 0 )
  {
    result = DirectUI::Element::SetLayoutPos(Descendent, 1);
    if ( result >= 0 )
    {
      v7 = StrToID(L"Description");
      v8 = DirectUI::Element::FindDescendent(this, v7);
      result = DirectUI::Element::SetClass(v8, L"ShareText");
      if ( result >= 0 )
      {
        result = DirectUI::Element::SetLayoutPos(v8, 1);
        if ( result >= 0 )
          return DUI_SetElementStringProperty(a2, 0, v9, v10);
      }
    }
  }
  return result;
}
