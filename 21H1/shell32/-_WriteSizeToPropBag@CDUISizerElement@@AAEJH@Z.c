/*
 * XREFs of ?_WriteSizeToPropBag@CDUISizerElement@@AAEJH@Z @ 0x698B67D4
 * Callers:
 *     ?LoadFromStream@CDUISizerElement@@QAEJXZ @ 0x698B6D71 (-LoadFromStream@CDUISizerElement@@QAEJXZ.c)
 *     ?OnInput@CDUISizerElement@@UAEXPAUInputEvent@DirectUI@@@Z @ 0x69CF1180 (-OnInput@CDUISizerElement@@UAEXPAUInputEvent@DirectUI@@@Z.c)
 *     ?_AdjustTargetSize@CDUISizerElement@@AAEJXZ @ 0x69CF12A7 (-_AdjustTargetSize@CDUISizerElement@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

HRESULT __thiscall CDUISizerElement::_WriteSizeToPropBag(CDUISizerElement *this, INT value)
{
  IPropertyBag *v2; // edx
  HRESULT result; // eax

  v2 = (IPropertyBag *)*((_DWORD *)this + 38);
  result = -2147467259;
  if ( v2 )
    return PSPropertyBag_WriteInt(v2, (LPCWSTR)this + 374, value);
  return result;
}
