/*
 * XREFs of ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnapHotkeyHandler@@@Details@WRL@Microsoft@@IAE@XZ @ 0x100AE768
 * Callers:
 *     ??0HotkeyHandler@@QAE@XZ @ 0x100F45F0 (--0HotkeyHandler@@QAE@XZ.c)
 *     ??0CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@QAE@XZ @ 0x103A27DF (--0CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@QAE@XZ.c)
 * Callees:
 *     ??0IRudeWindowManagerEvents@@QAE@XZ @ 0x100A9CF3 (--0IRudeWindowManagerEvents@@QAE@XZ.c)
 */

IRudeWindowManagerEvents *__thiscall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnapHotkeyHandler>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnapHotkeyHandler>(
        IRudeWindowManagerEvents *this)
{
  IRudeWindowManagerEvents *result; // eax

  IRudeWindowManagerEvents::IRudeWindowManagerEvents(this);
  *(_DWORD *)this = &IPickerPrivate::`vftable';
  result = this;
  *((_DWORD *)this + 2) = 1;
  return result;
}
