/*
 * XREFs of ?_Assign@?$CSafeElementPtrBase@VElement@DirectUI@@@@IAEJPAVElement@DirectUI@@@Z @ 0x101AED29
 * Callers:
 *     ?AssignListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QAEJPAVElement@DirectUI@@PAVCSafeElementListenerCB@@@Z @ 0x101A9EB1 (-AssignListener@-$CSafeElementListenerPtr@VElement@DirectUI@@@@QAEJPAVElement@DirectUI@@PAVCSafe.c)
 * Callees:
 *     <none>
 */

int __thiscall CSafeElementPtrBase<DirectUI::Element>::_Assign(int this, DirectUI::Element *a2)
{
  int result; // eax

  result = -2147024809;
  if ( a2 )
  {
    *(_DWORD *)(this + 4) = a2;
    result = DirectUI::Element::AddListener(a2, (struct DirectUI::IElementListener *)this);
    if ( result < 0 )
      *(_DWORD *)(this + 4) = 0;
  }
  return result;
}
