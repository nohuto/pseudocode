/*
 * XREFs of ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBackstackApp@@@Details@WRL@Microsoft@@IAE@XZ @ 0x100AE462
 * Callers:
 *     ??0CBackstackApp@@QAE@PAUIImmersiveApplication@@@Z @ 0x10115E3A (--0CBackstackApp@@QAE@PAUIImmersiveApplication@@@Z.c)
 * Callees:
 *     ??0IRudeWindowManagerEvents@@QAE@XZ @ 0x100A9CF3 (--0IRudeWindowManagerEvents@@QAE@XZ.c)
 */

IRudeWindowManagerEvents *__thiscall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBackstackApp>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBackstackApp>(
        IRudeWindowManagerEvents *this)
{
  IRudeWindowManagerEvents *result; // eax

  IRudeWindowManagerEvents::IRudeWindowManagerEvents(this);
  *(_DWORD *)this = &Windows::Foundation::Collections::IKeyValuePair<HSTRING__ *,IInspectable *>::`vftable';
  result = this;
  *((_DWORD *)this + 2) = 1;
  return result;
}
