/*
 * XREFs of ?_WriteLoadedToPropBag@CDUISizerElement@@AAEJH@Z @ 0x698B7183
 * Callers:
 *     ?LoadFromStream@CDUISizerElement@@QAEJXZ @ 0x698B6D71 (-LoadFromStream@CDUISizerElement@@QAEJXZ.c)
 *     ?OnNavigateAway@CDUISizerElement@@UAGJXZ @ 0x698B71B0 (-OnNavigateAway@CDUISizerElement@@UAGJXZ.c)
 * Callees:
 *     <none>
 */

HRESULT __thiscall CDUISizerElement::_WriteLoadedToPropBag(CDUISizerElement *this, BOOL value)
{
  IPropertyBag *v2; // edx
  HRESULT result; // eax

  v2 = (IPropertyBag *)*((_DWORD *)this + 38);
  result = -2147467259;
  if ( v2 )
    return PSPropertyBag_WriteBOOL(v2, (LPCWSTR)this + 894, value);
  return result;
}
