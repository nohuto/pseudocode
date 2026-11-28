/*
 * XREFs of ?OnPropertyChanged@CSplitButton@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x698B9DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z @ 0x698B9F6B (-IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __thiscall CSplitButton::OnPropertyChanged(
        DirectUI::Button **this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  const struct DirectUI::PropertyInfo *v6; // eax
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // eax
  unsigned __int16 v9; // ax
  DirectUI::Element *v10; // eax
  const struct DirectUI::PropertyInfo *v11; // eax
  DirectUI::Button *v12; // ecx
  int v13; // [esp+0h] [ebp-34h]
  int v14; // [esp+0h] [ebp-34h]
  const struct DirectUI::PropertyInfo *v15; // [esp+4h] [ebp-30h]
  const struct DirectUI::PropertyInfo *v16; // [esp+4h] [ebp-30h]
  char Bool; // [esp+18h] [ebp-1Ch]
  unsigned int v18[4]; // [esp+20h] [ebp-14h] BYREF
  int v19; // [esp+30h] [ebp-4h]

  v6 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::MouseWithinProp();
  if ( DirectUI::PropNotify::IsEqual(v6, v13, v15) )
  {
    v18[0] = 0;
    DirectUI::Element::StartDefer((DirectUI::Element *)this, v18);
    v19 = 0;
    Bool = DirectUI::Value::GetBool(a5);
    v7 = StrToID(L"ActionButton");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v7);
    DirectUI::Element::SetSelected(Descendent, Bool);
    if ( this[37] )
    {
      v9 = StrToID(L"SplitMenuButton");
      v10 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v9);
      DirectUI::Element::SetSelected(v10, Bool);
    }
    v19 = 1;
    if ( v18[0] )
    {
      DirectUI::Element::EndDefer((DirectUI::Element *)this, v18[0]);
      v18[0] = 0;
    }
    v19 = -1;
  }
  else
  {
    v11 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::KeyFocusedProp();
    if ( DirectUI::PropNotify::IsEqual(v11, v14, v16) )
    {
      v12 = this[39];
      if ( v12 )
      {
        DirectUI::Button::SetPressed(v12, 0);
        this[39] = 0;
      }
    }
  }
  DirectUI::Element::OnPropertyChanged((DirectUI::Element *)this, a2, a3, a4, a5);
}
