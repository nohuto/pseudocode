/*
 * XREFs of ?_WriteMaxxedOutToPropBag@CDUISizerElement@@AAEJH@Z @ 0x698B6826
 * Callers:
 *     ?LoadFromStream@CDUISizerElement@@QAEJXZ @ 0x698B6D71 (-LoadFromStream@CDUISizerElement@@QAEJXZ.c)
 *     ?OnInput@CDUISizerElement@@UAEXPAUInputEvent@DirectUI@@@Z @ 0x69CF1180 (-OnInput@CDUISizerElement@@UAEXPAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __thiscall CDUISizerElement::_WriteMaxxedOutToPropBag(CDUISizerElement *this, BOOL value)
{
  IPropertyBag *v2; // edx
  HRESULT result; // eax

  v2 = (IPropertyBag *)*((_DWORD *)this + 38);
  result = -2147467259;
  if ( v2 )
    return PSPropertyBag_WriteBOOL(v2, (LPCWSTR)this + 1154, value);
  return result;
}
