/*
 * XREFs of ??$Make@VOneShotTimer@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VOneShotTimer@@@12@XZ @ 0x103BA34D
 * Callers:
 *     ?OnOutgoingTransitionStarting@TransitionCoordinator@@UAGJXZ @ 0x103BA830 (-OnOutgoingTransitionStarting@TransitionCoordinator@@UAGJXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPickerController@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A8AF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPickerControlle.c)
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAutoPlayUI@@@Details@WRL@Microsoft@@IAE@XZ @ 0x100AE783 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAutoPlayUI@@@Details@.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int *__thiscall Microsoft::WRL::Details::Make<OneShotTimer,>(int *this)
{
  IRudeWindowManagerEvents *v2; // esi
  int v3; // ecx

  *this = 0;
  v2 = (IRudeWindowManagerEvents *)operator new(0x10u);
  if ( v2 )
  {
    *(_DWORD *)v2 = 0;
    *((_DWORD *)v2 + 1) = 0;
    *((_DWORD *)v2 + 2) = 0;
    *((_DWORD *)v2 + 3) = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAutoPlayUI>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAutoPlayUI>(v2);
    v3 = Microsoft::WRL::Details::ModuleBase::module_;
    *(_DWORD *)v2 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IOneShotTimer>::`vftable';
    if ( v3 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 4))(*(_DWORD *)(*(_DWORD *)v3 + 4), v3);
    *(_DWORD *)v2 = &OneShotTimer::`vftable';
    *((_DWORD *)v2 + 3) = 0;
    if ( *this )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPickerController>::Release(*this);
    *this = (int)v2;
  }
  return this;
}
