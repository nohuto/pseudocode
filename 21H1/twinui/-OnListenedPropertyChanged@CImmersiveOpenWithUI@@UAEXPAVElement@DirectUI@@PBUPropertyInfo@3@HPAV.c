/*
 * XREFs of ?OnListenedPropertyChanged@CImmersiveOpenWithUI@@UAEXPAVElement@DirectUI@@PBUPropertyInfo@3@HPAVValue@3@2@Z @ 0x10286950
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z @ 0x101CB6A9 (-IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z.c)
 *     ?GetScaleFactorForMonitorOrDevice@CImmersiveOpenWithUI@@AAE?AW4DEVICE_SCALE_FACTOR@@XZ @ 0x10285209 (-GetScaleFactorForMonitorOrDevice@CImmersiveOpenWithUI@@AAE-AW4DEVICE_SCALE_FACTOR@@XZ.c)
 */

void __thiscall CImmersiveOpenWithUI::OnListenedPropertyChanged(
        DirectUI::Element **this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        int a4,
        struct DirectUI::Value *a5,
        struct DirectUI::Value *a6)
{
  const struct DirectUI::PropertyInfo *v7; // eax
  LONG v8; // edi
  int v9; // [esp+0h] [ebp-4h]
  const struct DirectUI::PropertyInfo *savedregs; // [esp+4h] [ebp+0h]

  if ( this[5] == a2 )
  {
    v7 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::ExtentProp();
    if ( DirectUI::PropNotify::IsEqual(a4, (int)a3, v7, v9, savedregs) )
    {
      v8 = 520 * CImmersiveOpenWithUI::GetScaleFactorForMonitorOrDevice((CImmersiveOpenWithUI *)(this - 7)) / 100;
      if ( DirectUI::Value::GetSize(a6)->cy > v8 )
      {
        DirectUI::Element::SetHeight(this[5], v8);
        DirectUI::BaseScrollViewer::SetYScrollable(this[58], 1);
      }
    }
  }
}
