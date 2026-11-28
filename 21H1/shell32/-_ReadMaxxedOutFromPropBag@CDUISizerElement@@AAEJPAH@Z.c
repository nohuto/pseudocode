/*
 * XREFs of ?_ReadMaxxedOutFromPropBag@CDUISizerElement@@AAEJPAH@Z @ 0x698BC1C1
 * Callers:
 *     ?SaveToStream@CDUISizerElement@@QAEJXZ @ 0x698B7156 (-SaveToStream@CDUISizerElement@@QAEJXZ.c)
 *     ?_ComputeBoundedSize@CDUISizerElement@@AAEHH@Z @ 0x698BABA5 (-_ComputeBoundedSize@CDUISizerElement@@AAEHH@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __thiscall CDUISizerElement::_ReadMaxxedOutFromPropBag(CDUISizerElement *this, int *value)
{
  HRESULT result; // eax
  IPropertyBag *v3; // esi

  result = -2147467259;
  *value = 0;
  v3 = (IPropertyBag *)*((_DWORD *)this + 38);
  if ( v3 )
    return PSPropertyBag_ReadBOOL(v3, (LPCWSTR)this + 1154, value);
  return result;
}
