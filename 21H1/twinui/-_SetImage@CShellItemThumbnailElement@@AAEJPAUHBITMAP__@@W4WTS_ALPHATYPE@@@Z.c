/*
 * XREFs of ?_SetImage@CShellItemThumbnailElement@@AAEJPAUHBITMAP__@@W4WTS_ALPHATYPE@@@Z @ 0x103E27C1
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_0370dbd81cd843d47945e13bf9af5597___::DoInvoke @ 0x103E2470 (CSafeElementProxy--InvokeHelper__lambda_0370dbd81cd843d47945e13bf9af5597___--DoInvoke.c)
 * Callees:
 *     <none>
 */

int __thiscall CShellItemThumbnailElement::_SetImage(
        CShellItemThumbnailElement *this,
        HBITMAP a2,
        enum WTS_ALPHATYPE a3)
{
  struct DirectUI::Value *Graphic; // eax
  DirectUI::Value *v5; // esi
  const struct DirectUI::PropertyInfo *v6; // eax
  int v7; // edi
  struct DirectUI::Value *v9; // [esp-4h] [ebp-Ch]

  Graphic = DirectUI::Value::CreateGraphic(a2, 2 * (a3 == WTSAT_ARGB) + 5, 0xFFFFFFFF, 0, 0, 0);
  v5 = Graphic;
  if ( Graphic )
  {
    v9 = Graphic;
    v6 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::BackgroundProp();
    v7 = DirectUI::Element::SetValue(this, v6, 1, v9);
  }
  else
  {
    v7 = -2147467259;
  }
  if ( v5 )
    DirectUI::Value::Release(v5);
  return v7;
}
