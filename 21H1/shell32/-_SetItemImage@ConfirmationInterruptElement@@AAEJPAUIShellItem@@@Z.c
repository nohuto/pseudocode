/*
 * XREFs of ?_SetItemImage@ConfirmationInterruptElement@@AAEJPAUIShellItem@@@Z @ 0x69B2A493
 * Callers:
 *     ?_Initialize@ConfirmationInterruptElement@@AAEJABVCDUIResourceManager@@PAUIConfirmationInterrupt@@@Z @ 0x69B262FB (-_Initialize@ConfirmationInterruptElement@@AAEJABVCDUIResourceManager@@PAUIConfirmationInterrupt.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetItemImage@@YGJPAUIShellItem@@PAPAUHBITMAP__@@@Z @ 0x69C2DEDB (-GetItemImage@@YGJPAUIShellItem@@PAPAUHBITMAP__@@@Z.c)
 */

int __thiscall ConfirmationInterruptElement::_SetItemImage(ConfirmationInterruptElement *this, struct IShellItem *a2)
{
  int ItemImage; // esi
  struct DirectUI::Value *Graphic; // edi
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // eax
  struct IShellItem *v8; // [esp+0h] [ebp-10h]
  HBITMAP *v9; // [esp+4h] [ebp-Ch]
  HBITMAP ho; // [esp+8h] [ebp-8h]

  ItemImage = GetItemImage(v8, v9);
  if ( ItemImage >= 0 )
  {
    Graphic = DirectUI::Value::CreateGraphic(ho, 2u, 0xFFFFFFFF, 0, 0, 0);
    if ( Graphic )
    {
      v5 = StrToID(L"eltItemIcon");
      Descendent = DirectUI::Element::FindDescendent(this, v5);
      ItemImage = DirectUI::Element::SetValue(
                    Descendent,
                    (const struct DirectUI::PropertyInfo *(__stdcall *)())DirectUI::Element::ContentProp,
                    1,
                    Graphic);
      DirectUI::Value::Release(Graphic);
    }
    else
    {
      ItemImage = -2147024882;
      DeleteObject(ho);
    }
  }
  return ItemImage;
}
