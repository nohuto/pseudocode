/*
 * XREFs of ?OnListenerDetach@?$CSafeElementPtrBase@VSettingsUI@@@@MAEXPAVElement@DirectUI@@@Z @ 0x101AEAD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __thiscall CSafeElementPtrBase<SettingsUI>::OnListenerDetach(_DWORD *this, int a2)
{
  if ( this[1] )
    this[1] = 0;
}
