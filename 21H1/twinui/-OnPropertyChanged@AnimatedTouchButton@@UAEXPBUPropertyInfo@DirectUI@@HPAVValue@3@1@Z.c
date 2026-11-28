/*
 * XREFs of ?OnPropertyChanged@AnimatedTouchButton@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x1037AAB0
 * Callers:
 *     ?OnPropertyChanged@QuickLinkTile@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x1037B280 (-OnPropertyChanged@QuickLinkTile@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z.c)
 *     ?OnPropertyChanged@SharableItemTile@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x1037B2C0 (-OnPropertyChanged@SharableItemTile@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z @ 0x101CB6A9 (-IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z.c)
 *     ?TriggerTap@DuiPVLTrigger@DirectUI@@QAEJPAVElement@2@IUtagPOINT@@PAK@Z @ 0x101CC48B (-TriggerTap@DuiPVLTrigger@DirectUI@@QAEJPAVElement@2@IUtagPOINT@@PAK@Z.c)
 *     ?_SetThemedIcon@AnimatedTouchButton@@AAEJXZ @ 0x1037AB9D (-_SetThemedIcon@AnimatedTouchButton@@AAEJXZ.c)
 */

void __thiscall AnimatedTouchButton::OnPropertyChanged(
        AnimatedTouchButton *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  const struct DirectUI::PropertyInfo *v6; // eax
  const struct DirectUI::PropertyInfo *v7; // eax
  const struct DirectUI::PropertyInfo *v8; // eax
  int v9; // [esp+0h] [ebp-Ch]
  int v10; // [esp+0h] [ebp-Ch]
  int v11; // [esp+0h] [ebp-Ch]
  int v12; // [esp+0h] [ebp-Ch]
  const struct DirectUI::PropertyInfo *v13; // [esp+4h] [ebp-8h]
  const struct DirectUI::PropertyInfo *v14; // [esp+4h] [ebp-8h]
  const struct DirectUI::PropertyInfo *v15; // [esp+4h] [ebp-8h]
  void *v16; // [esp+8h] [ebp-4h] BYREF

  v6 = (const struct DirectUI::PropertyInfo *)DirectUI::TouchButton::PressedProp(v9);
  if ( DirectUI::PropNotify::IsEqual(a3, (int)a2, v6, v10, v13) )
  {
    v16 = 0;
    if ( DirectUI::Value::GetBool(a5) )
    {
      DirectUI::DuiPVLTrigger::TriggerTap(&v16, this, 4u, 0LL, 0);
      *((_BYTE *)this + 261) = 1;
    }
    else
    {
      DirectUI::DuiPVLTrigger::TriggerTap(&v16, this, 5u, (struct tagPOINT)((unsigned int)this + 256), 0);
    }
    CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v16);
  }
  else
  {
    v7 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::SizeInLayoutProp();
    if ( DirectUI::PropNotify::IsEqual(a3, (int)a2, v7, v11, v14)
      || (v8 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::BackgroundProp(),
          DirectUI::PropNotify::IsEqual(a3, (int)a2, v8, v12, v15)) )
    {
      if ( *((_DWORD *)this + 66) && *((_DWORD *)this + 67) )
        AnimatedTouchButton::_SetThemedIcon(this);
    }
  }
  DirectUI::TouchButton::OnPropertyChanged(this, a2, a3, a4, a5);
}
