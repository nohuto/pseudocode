/*
 * XREFs of ?SyncBackground@HWNDFloat@@IAEXXZ @ 0x698D207D
 * Callers:
 *     ?OnPropertyChanged@HWNDFloat@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x698D1BF0 (-OnPropertyChanged@HWNDFloat@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z.c)
 *     ?OnHosted@HWNDFloat@@MAEXPAVElement@DirectUI@@@Z @ 0x698D1D60 (-OnHosted@HWNDFloat@@MAEXPAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?ColorAndBrushFromValue@HWNDFloat@@IAEXPAVValue@DirectUI@@PAKPAPAUHBRUSH__@@@Z @ 0x698D211D (-ColorAndBrushFromValue@HWNDFloat@@IAEXPAVValue@DirectUI@@PAKPAPAUHBRUSH__@@@Z.c)
 */

void __thiscall HWNDFloat::SyncBackground(HWNDFloat *this)
{
  HGDIOBJ *v2; // ebx
  struct DirectUI::Value *Value; // esi
  struct DirectUI::Value *v4; // esi

  if ( !DirectUI::Element::IsDestroyed(this) )
  {
    v2 = (HGDIOBJ *)((char *)this + 192);
    *((_DWORD *)this + 47) = 0;
    *((_DWORD *)this + 49) = 0;
    if ( *((_DWORD *)this + 48) )
    {
      DeleteObject(*v2);
      *v2 = 0;
    }
    Value = DirectUI::Element::GetValue(
              this,
              (const struct DirectUI::PropertyInfo *(__stdcall *)())DirectUI::Element::BackgroundProp,
              2,
              0);
    HWNDFloat::ColorAndBrushFromValue(this, Value, (unsigned int *)this + 47, (HBRUSH *)this + 48);
    DirectUI::Value::Release(Value);
    v4 = DirectUI::Element::GetValue(
           this,
           (const struct DirectUI::PropertyInfo *(__stdcall *)())DirectUI::Element::ForegroundProp,
           2,
           0);
    HWNDFloat::ColorAndBrushFromValue(this, v4, (unsigned int *)this + 49, 0);
    DirectUI::Value::Release(v4);
    RedrawWindow(*((HWND *)this + 34), 0, 0, 0x81u);
  }
}
