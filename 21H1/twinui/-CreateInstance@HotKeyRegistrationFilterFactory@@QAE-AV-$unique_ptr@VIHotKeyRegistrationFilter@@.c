/*
 * XREFs of ?CreateInstance@HotKeyRegistrationFilterFactory@@QAE?AV?$unique_ptr@VIHotKeyRegistrationFilter@@U?$default_delete@VIHotKeyRegistrationFilter@@@std@@@std@@XZ @ 0x1010656F
 * Callers:
 *     ?RequestHotkeys@CImmersiveWindowMessageService@@EAGJIQBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@PAUIImmersiveWindowMessageNotification@@PAK@Z @ 0x101062D0 (-RequestHotkeys@CImmersiveWindowMessageService@@EAGJIQBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_.c)
 * Callees:
 *     ??0HotKeyRegistrationFilter@@QAE@_N00@Z @ 0x101065AC (--0HotKeyRegistrationFilter@@QAE@_N00@Z.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 */

HotKeyRegistrationFilter **__thiscall HotKeyRegistrationFilterFactory::CreateInstance(
        bool *this,
        HotKeyRegistrationFilter **a2)
{
  HotKeyRegistrationFilter *v3; // eax
  HotKeyRegistrationFilter *v4; // ecx
  HotKeyRegistrationFilter **result; // eax

  v3 = (HotKeyRegistrationFilter *)operator new(8u);
  if ( v3 )
    v4 = HotKeyRegistrationFilter::HotKeyRegistrationFilter(v3, this[1], *this, this[2]);
  else
    v4 = 0;
  result = a2;
  *a2 = v4;
  return result;
}
