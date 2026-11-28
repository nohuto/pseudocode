/*
 * XREFs of ?_ReadVisibleFromPropBag@CDUISizerElement@@AAEJPAH@Z @ 0x698BC088
 * Callers:
 *     ?SaveToStream@CDUISizerElement@@QAEJXZ @ 0x698B7156 (-SaveToStream@CDUISizerElement@@QAEJXZ.c)
 *     ?OnListenedPropertyChanged@CDUISizerElement@@UAEXPAVElement@DirectUI@@PBUPropertyInfo@3@HPAVValue@3@2@Z @ 0x698B9A00 (-OnListenedPropertyChanged@CDUISizerElement@@UAEXPAVElement@DirectUI@@PBUPropertyInfo@3@HPAVValu.c)
 *     ?_ComputeBoundedSize@CDUISizerElement@@AAEHH@Z @ 0x698BABA5 (-_ComputeBoundedSize@CDUISizerElement@@AAEHH@Z.c)
 *     ?Notify@CDUISizerElement@@UAGJPBG@Z @ 0x698BB6A0 (-Notify@CDUISizerElement@@UAGJPBG@Z.c)
 *     ?_Render@CDUISizerElement@@AAEJXZ @ 0x698BBFAD (-_Render@CDUISizerElement@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

HRESULT __thiscall CDUISizerElement::_ReadVisibleFromPropBag(CDUISizerElement *this, int *value)
{
  IPropertyBag *v2; // edx
  HRESULT result; // eax

  v2 = (IPropertyBag *)*((_DWORD *)this + 38);
  result = -2147467259;
  if ( v2 )
  {
    *value = 1;
    return PSPropertyBag_ReadBOOL(v2, (LPCWSTR)this + 634, value);
  }
  return result;
}
