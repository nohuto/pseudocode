/*
 * XREFs of ?OnListenedPropertyChanged@CHardwareButtonFlyout@@UAEXPAVElement@DirectUI@@PBUPropertyInfo@3@HPAVValue@3@2@Z @ 0x103C1140
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z @ 0x101CB6A9 (-IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z.c)
 *     ?StopDismissTimer@CHardwareButtonFlyout@@QAEXXZ @ 0x103C24AE (-StopDismissTimer@CHardwareButtonFlyout@@QAEXXZ.c)
 */

void __thiscall CHardwareButtonFlyout::OnListenedPropertyChanged(
        CHardwareButtonFlyout *this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        int a4,
        struct DirectUI::Value *a5,
        struct DirectUI::Value *a6)
{
  const struct DirectUI::PropertyInfo *IsPressedProp; // eax
  int v8; // [esp+0h] [ebp-4h]
  const struct DirectUI::PropertyInfo *savedregs; // [esp+4h] [ebp+0h]

  IsPressedProp = (const struct DirectUI::PropertyInfo *)DirectUI::TouchSlider::IsPressedProp();
  if ( DirectUI::PropNotify::IsEqual(a4, (int)a3, IsPressedProp, v8, savedregs) && DirectUI::Value::GetBool(a6) )
    CHardwareButtonFlyout::StopDismissTimer(this);
}
