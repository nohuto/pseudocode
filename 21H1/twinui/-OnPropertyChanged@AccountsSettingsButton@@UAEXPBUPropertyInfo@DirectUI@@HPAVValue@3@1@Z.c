/*
 * XREFs of ?OnPropertyChanged@AccountsSettingsButton@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x103616B0
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z @ 0x101CB6A9 (-IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z.c)
 *     ?TriggerTap@DuiPVLTrigger@DirectUI@@QAEJPAVElement@2@IUtagPOINT@@PAK@Z @ 0x101CC48B (-TriggerTap@DuiPVLTrigger@DirectUI@@QAEJPAVElement@2@IUtagPOINT@@PAK@Z.c)
 *     ?_UpdateIcon@AccountsSettingsButton@@AAEJXZ @ 0x10361B7B (-_UpdateIcon@AccountsSettingsButton@@AAEJXZ.c)
 */

void __thiscall AccountsSettingsButton::OnPropertyChanged(
        AccountsSettingsButton *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  const struct DirectUI::PropertyInfo *v6; // eax
  bool Bool; // al
  const struct DirectUI::PropertyInfo *v8; // eax
  int v9; // [esp+0h] [ebp-8h]
  int v10; // [esp+0h] [ebp-8h]
  const struct DirectUI::PropertyInfo *v11; // [esp+4h] [ebp-4h] BYREF

  v6 = (const struct DirectUI::PropertyInfo *)DirectUI::TouchButton::PressedProp();
  if ( DirectUI::PropNotify::IsEqual(a3, (int)a2, v6, v9, v11) )
  {
    v11 = 0;
    Bool = DirectUI::Value::GetBool(a5);
    DirectUI::DuiPVLTrigger::TriggerTap((void **)&v11, this, 5 - Bool, 0LL, 0);
    CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v11);
  }
  else
  {
    v8 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::BackgroundProp();
    if ( DirectUI::PropNotify::IsEqual(a3, (int)a2, v8, v10, v11) )
      AccountsSettingsButton::_UpdateIcon(this);
  }
  DirectUI::TouchButton::OnPropertyChanged(this, a2, a3, a4, a5);
}
