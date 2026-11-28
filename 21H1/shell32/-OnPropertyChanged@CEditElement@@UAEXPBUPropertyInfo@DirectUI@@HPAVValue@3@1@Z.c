/*
 * XREFs of ?OnPropertyChanged@CEditElement@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x69BF3DE0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z @ 0x698B9F6B (-IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z.c)
 *     ?UpdatePropertyPosFlagsFromElement@@YGXPAUIPropertyControlBase@@PAVElement@DirectUI@@@Z @ 0x698BEA97 (-UpdatePropertyPosFlagsFromElement@@YGXPAUIPropertyControlBase@@PAVElement@DirectUI@@@Z.c)
 *     ?DUI_GetForegroundColor@@YGKPAVElement@DirectUI@@@Z @ 0x698BF8F1 (-DUI_GetForegroundColor@@YGKPAVElement@DirectUI@@@Z.c)
 *     ?OnPropertyChanged@HWNDFloat@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x698D1BF0 (-OnPropertyChanged@HWNDFloat@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z.c)
 *     ?UpdatePropertyFontFlagsFromElement@@YGXPAUIPropertyControlBase@@PAVElement@DirectUI@@@Z @ 0x69BE9079 (-UpdatePropertyFontFlagsFromElement@@YGXPAUIPropertyControlBase@@PAVElement@DirectUI@@@Z.c)
 *     ?_SetThemeOnControl@CEditElement@@AAEXPAVValue@DirectUI@@@Z @ 0x69BF40EE (-_SetThemeOnControl@CEditElement@@AAEXPAVValue@DirectUI@@@Z.c)
 */

void __thiscall CEditElement::OnPropertyChanged(
        CEditElement *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  const struct DirectUI::PropertyInfo *v5; // esi
  unsigned __int8 Bool; // al
  const struct DirectUI::PropertyInfo *v8; // eax
  const struct DirectUI::PropertyInfo *v9; // eax
  const struct DirectUI::PropertyInfo *v10; // eax
  const struct DirectUI::PropertyInfo *v11; // eax
  void *v12; // eax
  void (__thiscall *v13)(_DWORD, void *, unsigned int); // esi
  unsigned int ForegroundColor; // eax
  int v15; // [esp+0h] [ebp-10h]
  int v16; // [esp+0h] [ebp-10h]
  int v17; // [esp+0h] [ebp-10h]
  int v18; // [esp+0h] [ebp-10h]
  const struct DirectUI::PropertyInfo *v19; // [esp+4h] [ebp-Ch]
  const struct DirectUI::PropertyInfo *v20; // [esp+4h] [ebp-Ch]
  const struct DirectUI::PropertyInfo *v21; // [esp+4h] [ebp-Ch]
  const struct DirectUI::PropertyInfo *v22; // [esp+4h] [ebp-Ch]
  void *v23; // [esp+Ch] [ebp-4h]

  v5 = a2;
  if ( !*((_DWORD *)this + 63) )
    goto LABEL_9;
  if ( DirectUI::PropNotify::IsEqual(a3, (int)a2, (const struct DirectUI::PropertyInfo *)&off_6981ECA4, v15, v19) )
  {
    CEditElement::_SetThemeOnControl(this, a5);
    goto LABEL_17;
  }
  if ( (const struct DirectUI::PropertyInfo *)DirectUI::Element::KeyFocusedProp() == a2
    && a3 == 1
    && DirectUI::Value::GetType(a5) != -1 )
  {
    if ( IUnknown_HasFocusIO(*((_DWORD *)this + 63)) )
    {
      Bool = DirectUI::Value::GetBool(a5);
      IUnknown_UIActivateIO(*((_DWORD *)this + 63), Bool, 0);
    }
  }
  else
  {
LABEL_9:
    v8 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::FontStyleProp();
    if ( DirectUI::PropNotify::IsEqual(a3, (int)a2, v8, v15, v19) )
    {
      UpdatePropertyFontFlagsFromElement(*((int **)this + 63), this);
    }
    else
    {
      v9 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::DirectionProp();
      if ( DirectUI::PropNotify::IsEqual(a3, (int)a2, v9, v16, v20)
        || (v10 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::ContentAlignProp(),
            DirectUI::PropNotify::IsEqual(a3, (int)a2, v10, v17, v21)) )
      {
        UpdatePropertyPosFlagsFromElement((int)this, *((int **)this + 63), a2);
      }
      else
      {
        v11 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::ForegroundProp();
        if ( DirectUI::PropNotify::IsEqual(a3, (int)a2, v11, v18, v22) )
        {
          v12 = (void *)*((_DWORD *)this + 63);
          v23 = v12;
          if ( v12 )
          {
            v13 = *(void (__thiscall **)(_DWORD, void *, unsigned int))(*(_DWORD *)v12 + 28);
            ForegroundColor = DUI_GetForegroundColor(this);
            v13(v13, v23, ForegroundColor);
            v5 = a2;
          }
        }
      }
    }
  }
LABEL_17:
  HWNDFloat::OnPropertyChanged((HWND *)this, v5, a3, a4, a5);
}
