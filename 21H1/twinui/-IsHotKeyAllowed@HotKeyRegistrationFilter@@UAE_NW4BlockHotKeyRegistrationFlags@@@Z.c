/*
 * XREFs of ?IsHotKeyAllowed@HotKeyRegistrationFilter@@UAE_NW4BlockHotKeyRegistrationFlags@@@Z @ 0x10106550
 * Callers:
 *     ?FilterBlockedHotKeys@HotKeyRegistrationFilter@@UAEXIQBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@AAV?$vector@QBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@V?$allocator@QBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@@std@@@std@@@Z @ 0x101064D0 (-FilterBlockedHotKeys@HotKeyRegistrationFilter@@UAEXIQBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_.c)
 * Callees:
 *     <none>
 */

bool __thiscall HotKeyRegistrationFilter::IsHotKeyAllowed(_DWORD *this, int a2)
{
  return !a2 || (a2 & 1) == 0 && (a2 & this[1]) == 0;
}
