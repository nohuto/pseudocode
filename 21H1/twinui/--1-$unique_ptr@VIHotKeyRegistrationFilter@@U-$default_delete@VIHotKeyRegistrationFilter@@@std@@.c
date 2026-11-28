/*
 * XREFs of ??1?$unique_ptr@VIHotKeyRegistrationFilter@@U?$default_delete@VIHotKeyRegistrationFilter@@@std@@@std@@QAE@XZ @ 0x103BC406
 * Callers:
 *     ?RequestHotkeys@CImmersiveWindowMessageService@@EAGJIQBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@PAUIImmersiveWindowMessageNotification@@PAK@Z @ 0x101062D0 (-RequestHotkeys@CImmersiveWindowMessageService@@EAGJIQBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_.c)
 * Callees:
 *     ??R?$default_delete@VIHotKeyRegistrationFilter@@@std@@QBEXPAVIHotKeyRegistrationFilter@@@Z @ 0x10106470 (--R-$default_delete@VIHotKeyRegistrationFilter@@@std@@QBEXPAVIHotKeyRegistrationFilter@@@Z.c)
 */

int __thiscall std::unique_ptr<IHotKeyRegistrationFilter>::~unique_ptr<IHotKeyRegistrationFilter>(
        int (__thiscall ****this)(_DWORD, int))
{
  int result; // eax

  if ( *this )
    return std::default_delete<IHotKeyRegistrationFilter>::operator()(*this);
  return result;
}
