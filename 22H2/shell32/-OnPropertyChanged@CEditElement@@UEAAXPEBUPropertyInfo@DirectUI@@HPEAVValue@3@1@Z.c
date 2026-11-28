/*
 * XREFs of ?OnPropertyChanged@CEditElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18043A3E0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1800DA878 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?UpdatePropertyFontFlagsFromElement@@YAXPEAUIPropertyControlBase@@PEAVElement@DirectUI@@@Z @ 0x180429F28 (-UpdatePropertyFontFlagsFromElement@@YAXPEAUIPropertyControlBase@@PEAVElement@DirectUI@@@Z.c)
 *     ?_SetThemeOnControl@CEditElement@@AEAAXPEAVValue@DirectUI@@@Z @ 0x18043A790 (-_SetThemeOnControl@CEditElement@@AEAAXPEAVValue@DirectUI@@@Z.c)
 *     ?DUI_GetForegroundColor@@YAKPEAVElement@DirectUI@@@Z @ 0x18052F9FC (-DUI_GetForegroundColor@@YAKPEAVElement@DirectUI@@@Z.c)
 *     ?UpdatePropertyPosFlagsFromElement@@YAXPEAUIPropertyControlBase@@PEAVElement@DirectUI@@@Z @ 0x18052FDA4 (-UpdatePropertyPosFlagsFromElement@@YAXPEAUIPropertyControlBase@@PEAVElement@DirectUI@@@Z.c)
 */

void __fastcall CEditElement::OnPropertyChanged(
        CEditElement *this,
        wchar_t **a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  bool Bool; // al
  __int64 v10; // r15
  void (__fastcall *v11)(__int64, _QWORD); // rbx
  unsigned int ForegroundColor; // eax

  if ( !*((_QWORD *)this + 47) )
    goto LABEL_21;
  if ( a2 == &off_1805D30F0 && ((_DWORD)a2[1] & 3) == a3 )
  {
    CEditElement::_SetThemeOnControl(this, a5);
    goto LABEL_18;
  }
  if ( DirectUI::Element::KeyFocusedProp() == (const struct DirectUI::PropertyInfo *)a2
    && a3 == 1
    && DirectUI::Value::GetType(a5) != -1 )
  {
    if ( (unsigned int)IUnknown_HasFocusIO(*((_QWORD *)this + 47)) )
    {
      Bool = DirectUI::Value::GetBool(a5);
      IUnknown_UIActivateIO(*((_QWORD *)this + 47), Bool, 0LL);
    }
  }
  else
  {
LABEL_21:
    if ( DirectUI::PropNotify::IsEqual((const struct DirectUI::PropertyInfo *)a2, a3, DirectUI::Element::FontStyleProp) )
    {
      UpdatePropertyFontFlagsFromElement(*((struct IPropertyControlBase **)this + 47), this);
    }
    else if ( DirectUI::PropNotify::IsEqual(
                (const struct DirectUI::PropertyInfo *)a2,
                a3,
                DirectUI::Element::DirectionProp)
           || DirectUI::PropNotify::IsEqual(
                (const struct DirectUI::PropertyInfo *)a2,
                a3,
                DirectUI::Element::ContentAlignProp) )
    {
      UpdatePropertyPosFlagsFromElement(*((struct IPropertyControlBase **)this + 47), this);
    }
    else if ( DirectUI::PropNotify::IsEqual(
                (const struct DirectUI::PropertyInfo *)a2,
                a3,
                DirectUI::Element::ForegroundProp) )
    {
      v10 = *((_QWORD *)this + 47);
      if ( v10 )
      {
        v11 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 56LL);
        ForegroundColor = DUI_GetForegroundColor(this);
        v11(v10, ForegroundColor);
      }
    }
  }
LABEL_18:
  HWNDFloat::OnPropertyChanged((HWND *)this, (const struct DirectUI::PropertyInfo *)a2, a3, a4, a5);
}
