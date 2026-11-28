/*
 * XREFs of ??_G?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MAEPAXI@Z @ 0x101064A0
 * Callers:
 *     ?RequestHotkeys@CImmersiveWindowMessageService@@EAGJIQBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@PAUIImmersiveWindowMessageNotification@@PAK@Z @ 0x101062D0 (-RequestHotkeys@CImmersiveWindowMessageService@@EAGJIQBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_.c)
 *     ??R?$default_delete@VIHotKeyRegistrationFilter@@@std@@QBEXPAVIHotKeyRegistrationFilter@@@Z @ 0x10106470 (--R-$default_delete@VIHotKeyRegistrationFilter@@@std@@QBEXPAVIHotKeyRegistrationFilter@@@Z.c)
 * Callees:
 *     <none>
 */

_DWORD *__thiscall std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::`scalar deleting destructor'(
        _DWORD *this,
        char a2)
{
  *this = &std::_Facet_base::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
