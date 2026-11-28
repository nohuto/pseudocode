/*
 * XREFs of ?OnPropertyChanged@CheckButton@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x69C2E390
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z @ 0x698B9F6B (-IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z.c)
 *     ElementWalkChildren__lambda_688223b27380845908e9770ea684d3ef___ @ 0x69C2D4C4 (ElementWalkChildren__lambda_688223b27380845908e9770ea684d3ef___.c)
 *     ElementWalkChildren__lambda_996cdc1864ae24b5223ea1fdd7a766fb___ @ 0x69C2D532 (ElementWalkChildren__lambda_996cdc1864ae24b5223ea1fdd7a766fb___.c)
 */

void __thiscall CheckButton::OnPropertyChanged(
        CheckButton *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  const struct DirectUI::PropertyInfo *v6; // eax
  int v7; // [esp+0h] [ebp-4h]
  const struct DirectUI::PropertyInfo *savedregs; // [esp+4h] [ebp+0h]

  v6 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::KeyFocusedProp();
  if ( DirectUI::PropNotify::IsEqual(a3, (int)a2, v6, v7, savedregs) )
  {
    if ( (unsigned __int8)DirectUI::Value::GetBool(a4) || !(unsigned __int8)DirectUI::Value::GetBool(a5) )
    {
      if ( (unsigned __int8)DirectUI::Value::GetBool(a4) && !(unsigned __int8)DirectUI::Value::GetBool(a5) )
        ElementWalkChildren__lambda_688223b27380845908e9770ea684d3ef_();
    }
    else
    {
      ElementWalkChildren__lambda_996cdc1864ae24b5223ea1fdd7a766fb_();
    }
  }
  DirectUI::AccessibleButton::OnPropertyChanged(this, a2, a3, a4, a5);
}
