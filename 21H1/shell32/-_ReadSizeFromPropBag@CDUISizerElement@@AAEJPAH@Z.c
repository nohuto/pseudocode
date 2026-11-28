/*
 * XREFs of ?_ReadSizeFromPropBag@CDUISizerElement@@AAEJPAH@Z @ 0x698BED11
 * Callers:
 *     ?SaveToStream@CDUISizerElement@@QAEJXZ @ 0x698B7156 (-SaveToStream@CDUISizerElement@@QAEJXZ.c)
 *     ?_Render@CDUISizerElement@@AAEJXZ @ 0x698BBFAD (-_Render@CDUISizerElement@@AAEJXZ.c)
 *     ?_AdjustTargetSize@CDUISizerElement@@AAEJXZ @ 0x69CF12A7 (-_AdjustTargetSize@CDUISizerElement@@AAEJXZ.c)
 *     ?_GetResizeDelta@CDUISizerElement@@AAEJPAH@Z @ 0x69CF136A (-_GetResizeDelta@CDUISizerElement@@AAEJPAH@Z.c)
 * Callees:
 *     ?GetInitialSize@CDUISizerElement@@QAEHXZ @ 0x698B6750 (-GetInitialSize@CDUISizerElement@@QAEHXZ.c)
 */

HRESULT __thiscall CDUISizerElement::_ReadSizeFromPropBag(CDUISizerElement *this, INT *value)
{
  HRESULT result; // eax
  IPropertyBag *v4; // ecx

  result = -2147467259;
  *value = 0;
  v4 = (IPropertyBag *)*((_DWORD *)this + 38);
  if ( v4 )
  {
    result = PSPropertyBag_ReadInt(v4, (LPCWSTR)this + 374, value);
    if ( result < 0 )
    {
      *value = CDUISizerElement::GetInitialSize(this);
      return 0;
    }
  }
  return result;
}
