/*
 * XREFs of ?_ReadLoadedFromPropBag@CDUISizerElement@@AAEJPAH@Z @ 0x69CF1451
 * Callers:
 *     ?SaveToStream@CDUISizerElement@@QAEJXZ @ 0x698B7156 (-SaveToStream@CDUISizerElement@@QAEJXZ.c)
 * Callees:
 *     <none>
 */

HRESULT __thiscall CDUISizerElement::_ReadLoadedFromPropBag(CDUISizerElement *this, int *value)
{
  IPropertyBag *v2; // edx
  HRESULT result; // eax

  v2 = (IPropertyBag *)*((_DWORD *)this + 38);
  result = -2147467259;
  if ( v2 )
  {
    *value = 0;
    return PSPropertyBag_ReadBOOL(v2, (LPCWSTR)this + 894, value);
  }
  return result;
}
