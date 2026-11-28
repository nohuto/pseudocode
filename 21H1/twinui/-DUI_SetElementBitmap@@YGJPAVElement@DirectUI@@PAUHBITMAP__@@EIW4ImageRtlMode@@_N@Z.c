/*
 * XREFs of ?DUI_SetElementBitmap@@YGJPAVElement@DirectUI@@PAUHBITMAP__@@EIW4ImageRtlMode@@_N@Z @ 0x103CCDA0
 * Callers:
 *     ?InitUI@AutoPlayTile@@QAEJPBG00@Z @ 0x101CB590 (-InitUI@AutoPlayTile@@QAEJPBG00@Z.c)
 *     ?DUI_SetDescendentElementBitmap@@YGJPAVElement@DirectUI@@PBGPAUHBITMAP__@@EIW4ImageRtlMode@@@Z @ 0x103CCCEB (-DUI_SetDescendentElementBitmap@@YGJPAVElement@DirectUI@@PBGPAUHBITMAP__@@EIW4ImageRtlMode@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall DUI_SetElementBitmap(
        DirectUI::Element *a1,
        HBITMAP a2,
        unsigned __int8 a3,
        unsigned int a4,
        int a5,
        bool a6)
{
  struct DirectUI::Value *Graphic; // eax
  DirectUI::Value *v9; // edi
  int v10; // esi

  if ( !a2 )
    return DirectUI::Element::RemoveLocalValue(
             a1,
             (const struct DirectUI::PropertyInfo *(__stdcall *)())DirectUI::Element::ContentProp);
  Graphic = DirectUI::Value::CreateGraphic(a2, a3, a4, 0, 0, a6);
  v9 = Graphic;
  if ( Graphic )
  {
    v10 = DirectUI::Element::SetValue(
            a1,
            (const struct DirectUI::PropertyInfo *(__stdcall *)())DirectUI::Element::ContentProp,
            1,
            Graphic);
    DirectUI::Value::Release(v9);
  }
  else
  {
    DeleteObject(a2);
    return -2147024882;
  }
  return v10;
}
