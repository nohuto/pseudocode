/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommand@@@WRL@Microsoft@@QAE@XZ @ 0x101A9A18
 * Callers:
 *     ??$MakeAndInitialize@VCActivationErrorPopupCommand@@UIPopupCommand@@AAIPAUIPopupCommandHandler@@@Details@WRL@Microsoft@@YGJPAPAUIPopupCommand@@AAI$$QAPAUIPopupCommandHandler@@@Z @ 0x101A96C1 (--$MakeAndInitialize@VCActivationErrorPopupCommand@@UIPopupCommand@@AAIPAUIPopupCommandHandler@@.c)
 *     ??0CAppCrusherPopupCommand@@QAE@IPAUIPopupCommandHandler@@@Z @ 0x101B3412 (--0CAppCrusherPopupCommand@@QAE@IPAUIPopupCommandHandler@@@Z.c)
 *     ??0EDPPopupCommand@@QAE@IPAUIPopupCommandHandler@@@Z @ 0x10355802 (--0EDPPopupCommand@@QAE@IPAUIPopupCommandHandler@@@Z.c)
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAutoPlayUI@@@Details@WRL@Microsoft@@IAE@XZ @ 0x100AE783 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAutoPlayUI@@@Details@.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

IRudeWindowManagerEvents *__thiscall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommand>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommand>(
        IRudeWindowManagerEvents *this)
{
  int v2; // ecx

  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAutoPlayUI>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAutoPlayUI>(this);
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_DWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommand>::`vftable';
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  return this;
}
