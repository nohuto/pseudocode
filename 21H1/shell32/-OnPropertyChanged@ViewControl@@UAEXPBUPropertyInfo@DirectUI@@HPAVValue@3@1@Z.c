/*
 * XREFs of ?OnPropertyChanged@ViewControl@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x698B9AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z @ 0x698B9F6B (-IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __thiscall ViewControl::OnPropertyChanged(
        DirectUI::Button **this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  const struct DirectUI::PropertyInfo *v6; // eax
  char Bool; // al
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // eax
  unsigned __int16 v10; // ax
  DirectUI::Element *v11; // eax
  const struct DirectUI::PropertyInfo *v12; // eax
  DirectUI::Button *v13; // ecx
  int v14; // [esp+0h] [ebp-34h]
  int v15; // [esp+0h] [ebp-34h]
  const struct DirectUI::PropertyInfo *v16; // [esp+4h] [ebp-30h]
  const struct DirectUI::PropertyInfo *v17; // [esp+4h] [ebp-30h]
  bool v18; // [esp+18h] [ebp-1Ch]
  unsigned int v19[4]; // [esp+20h] [ebp-14h] BYREF
  int v20; // [esp+30h] [ebp-4h]

  v6 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::MouseWithinProp();
  if ( DirectUI::PropNotify::IsEqual(v6, v14, v16) )
  {
    v19[0] = 0;
    DirectUI::Element::StartDefer((DirectUI::Element *)this, v19);
    v20 = 0;
    Bool = DirectUI::Value::GetBool(a5);
    v18 = Bool;
    if ( this[41] && !this[42] && Bool )
      this[42] = (DirectUI::Button *)1;
    v8 = StrToID(L"SplitMenuButton");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v8);
    DirectUI::Element::SetSelected(Descendent, v18);
    v10 = StrToID(L"ActionButton");
    v11 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v10);
    DirectUI::Element::SetSelected(v11, v18);
    v20 = 1;
    if ( v19[0] )
    {
      DirectUI::Element::EndDefer((DirectUI::Element *)this, v19[0]);
      v19[0] = 0;
    }
    v20 = -1;
  }
  else
  {
    v12 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::KeyFocusedProp();
    if ( DirectUI::PropNotify::IsEqual(v12, v15, v17) )
    {
      v13 = this[40];
      if ( v13 )
      {
        if ( !this[41] )
        {
          DirectUI::Button::SetPressed(v13, 0);
          this[40] = 0;
        }
      }
    }
  }
  DirectUI::Element::OnPropertyChanged((DirectUI::Element *)this, a2, a3, a4, a5);
}
