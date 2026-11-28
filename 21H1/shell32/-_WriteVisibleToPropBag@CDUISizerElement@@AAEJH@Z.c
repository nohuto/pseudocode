/*
 * XREFs of ?_WriteVisibleToPropBag@CDUISizerElement@@AAEJH@Z @ 0x698B67FD
 * Callers:
 *     ?LoadFromStream@CDUISizerElement@@QAEJXZ @ 0x698B6D71 (-LoadFromStream@CDUISizerElement@@QAEJXZ.c)
 * Callees:
 *     <none>
 */

HRESULT __thiscall CDUISizerElement::_WriteVisibleToPropBag(CDUISizerElement *this, BOOL value)
{
  IPropertyBag *v2; // edx
  HRESULT result; // eax

  v2 = (IPropertyBag *)*((_DWORD *)this + 38);
  result = -2147467259;
  if ( v2 )
    return PSPropertyBag_WriteBOOL(v2, (LPCWSTR)this + 634, value);
  return result;
}
