/*
 * XREFs of ?OnListenerDetach@?$CSafeElementPtrBase@VElement@DirectUI@@@@MAEXPAVElement@DirectUI@@@Z @ 0x69B1F9B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __thiscall CSafeElementPtrBase<DirectUI::Element>::OnListenerDetach(_DWORD *this, int a2)
{
  if ( this[1] )
    this[1] = 0;
}
