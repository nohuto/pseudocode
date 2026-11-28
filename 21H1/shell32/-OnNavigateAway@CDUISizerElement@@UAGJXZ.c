/*
 * XREFs of ?OnNavigateAway@CDUISizerElement@@UAGJXZ @ 0x698B71B0
 * Callers:
 *     ?DUI_SendNavigateAwayToUnknown@@YGXPAUIUnknown@@J@Z @ 0x698BB010 (-DUI_SendNavigateAwayToUnknown@@YGXPAUIUnknown@@J@Z.c)
 * Callees:
 *     ?_StopListening@CDUISizerElement@@AAEXXZ @ 0x698B7119 (-_StopListening@CDUISizerElement@@AAEXXZ.c)
 *     ?SaveToStream@CDUISizerElement@@QAEJXZ @ 0x698B7156 (-SaveToStream@CDUISizerElement@@QAEJXZ.c)
 *     ?_WriteLoadedToPropBag@CDUISizerElement@@AAEJH@Z @ 0x698B7183 (-_WriteLoadedToPropBag@CDUISizerElement@@AAEJH@Z.c)
 */

int __stdcall CDUISizerElement::OnNavigateAway(CDUISizerElement *this)
{
  int v1; // edi

  *((_DWORD *)this + 15) = 0;
  CDUISizerElement::_StopListening((DirectUI::Element **)this - 36);
  v1 = 0;
  if ( *((_DWORD *)this + 17) )
  {
    v1 = CDUISizerElement::SaveToStream((CDUISizerElement *)((char *)this - 144));
    if ( v1 >= 0 )
      CDUISizerElement::_WriteLoadedToPropBag((CDUISizerElement *)((char *)this - 144), 0);
  }
  return v1;
}
