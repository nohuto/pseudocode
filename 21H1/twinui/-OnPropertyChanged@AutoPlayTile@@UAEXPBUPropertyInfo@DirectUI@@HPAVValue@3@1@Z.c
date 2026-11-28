/*
 * XREFs of ?OnPropertyChanged@AutoPlayTile@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x101CBA70
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z @ 0x101CB6A9 (-IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z.c)
 *     ?TriggerTap@DuiPVLTrigger@DirectUI@@QAEJPAVElement@2@IUtagPOINT@@PAK@Z @ 0x101CC48B (-TriggerTap@DuiPVLTrigger@DirectUI@@QAEJPAVElement@2@IUtagPOINT@@PAK@Z.c)
 */

void __userpurge AutoPlayTile::OnPropertyChanged(
        AutoPlayTile *this@<ecx>,
        int a2@<edi>,
        const struct DirectUI::PropertyInfo *a3,
        int a4,
        struct DirectUI::Value *a5,
        struct DirectUI::Value *a6)
{
  const struct DirectUI::PropertyInfo *v7; // eax
  const struct DirectUI::PropertyInfo *v8; // eax
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // edi
  bool MouseFocused; // bl
  bool Pressed; // al
  unsigned int v13; // eax
  const struct DirectUI::PropertyInfo *v14; // eax
  bool Bool; // al
  int v17; // [esp+0h] [ebp-8h]
  const struct DirectUI::PropertyInfo *v18; // [esp+0h] [ebp-8h]
  const struct DirectUI::PropertyInfo *v19; // [esp+4h] [ebp-4h] BYREF

  v7 = (const struct DirectUI::PropertyInfo *)DirectUI::TouchButton::PressedProp();
  if ( DirectUI::PropNotify::IsEqual(a4, (int)a3, v7, v17, v19)
    || (v8 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::MouseFocusedProp(),
        DirectUI::PropNotify::IsEqual(a4, (int)a3, v8, (int)v18, v19)) )
  {
    if ( *((_DWORD *)this + 67) )
      v9 = StrToID(L"eDownloading");
    else
      v9 = StrToID(L"eProvider");
    Descendent = DirectUI::Element::FindDescendent(this, v9);
    if ( Descendent )
    {
      MouseFocused = DirectUI::Element::GetMouseFocused(this);
      Pressed = DirectUI::TouchButton::GetPressed(this);
      if ( !MouseFocused || Pressed )
        v13 = ColorFromEnumI(20349);
      else
        v13 = ColorFromEnumI(20358);
      DirectUI::Element::SetForegroundColor(Descendent, v13);
    }
    v14 = (const struct DirectUI::PropertyInfo *)DirectUI::TouchButton::PressedProp();
    if ( DirectUI::PropNotify::IsEqual(a4, (int)a3, v14, a2, v18) )
    {
      v19 = 0;
      Bool = DirectUI::Value::GetBool(a6);
      DirectUI::DuiPVLTrigger::TriggerTap((DirectUI::DuiPVLTrigger *)&v19, this, 5 - Bool, 0LL, 0);
      CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v19);
    }
  }
  DirectUI::TouchButton::OnPropertyChanged(this, a3, a4, a5, a6);
}
