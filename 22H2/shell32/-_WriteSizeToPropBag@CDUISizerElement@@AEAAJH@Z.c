/*
 * XREFs of ?_WriteSizeToPropBag@CDUISizerElement@@AEAAJH@Z @ 0x180033824
 * Callers:
 *     ?LoadFromStream@CDUISizerElement@@QEAAJXZ @ 0x18003362C (-LoadFromStream@CDUISizerElement@@QEAAJXZ.c)
 *     ?OnInput@CDUISizerElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x18057FD50 (-OnInput@CDUISizerElement@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 *     ?_AdjustTargetSize@CDUISizerElement@@AEAAJXZ @ 0x18057FEC0 (-_AdjustTargetSize@CDUISizerElement@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDUISizerElement::_WriteSizeToPropBag(CDUISizerElement *this, INT a2)
{
  HRESULT result; // eax

  result = -2147467259;
  if ( *((_QWORD *)this + 30) )
    return PSPropertyBag_WriteInt(*((IPropertyBag **)this + 30), (LPCWSTR)this + 428, a2);
  return result;
}
