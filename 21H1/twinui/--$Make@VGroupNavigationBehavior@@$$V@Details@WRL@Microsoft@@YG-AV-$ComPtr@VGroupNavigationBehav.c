/*
 * XREFs of ??$Make@VGroupNavigationBehavior@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VGroupNavigationBehavior@@@12@XZ @ 0x1036D80D
 * Callers:
 *     ?CreateBehavior@KeyboardNavigationBehaviorFactory@@UAGJPBGPAPAUIDuiBehavior@@@Z @ 0x1036EB90 (-CreateBehavior@KeyboardNavigationBehaviorFactory@@UAGJPBGPAPAUIDuiBehavior@@@Z.c)
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAutoPlayUI@@@Details@WRL@Microsoft@@IAE@XZ @ 0x100AE783 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAutoPlayUI@@@Details@.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z @ 0x101330CC (-Attach@-$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z.c)
 */

_DWORD *__thiscall Microsoft::WRL::Details::Make<GroupNavigationBehavior,>(_DWORD *this)
{
  IRudeWindowManagerEvents *v2; // esi
  int v3; // ecx

  *this = 0;
  v2 = (IRudeWindowManagerEvents *)operator new(0xCu);
  if ( v2 )
  {
    *(_DWORD *)v2 = 0;
    *((_DWORD *)v2 + 1) = 0;
    *((_DWORD *)v2 + 2) = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAutoPlayUI>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAutoPlayUI>(v2);
    v3 = Microsoft::WRL::Details::ModuleBase::module_;
    *(_DWORD *)v2 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDuiBehavior>::`vftable';
    if ( v3 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 4))(*(_DWORD *)(*(_DWORD *)v3 + 4), v3);
    *(_DWORD *)v2 = &GroupNavigationBehavior::`vftable';
    Microsoft::WRL::ComPtr<CAppCrusherPopup>::Attach(this, (int)v2);
  }
  return this;
}
