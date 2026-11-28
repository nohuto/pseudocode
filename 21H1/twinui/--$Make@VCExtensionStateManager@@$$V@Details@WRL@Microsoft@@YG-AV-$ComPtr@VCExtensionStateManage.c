/*
 * XREFs of ??$Make@VCExtensionStateManager@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCExtensionStateManager@@@12@XZ @ 0x103D9E1B
 * Callers:
 *     ?CreateInstance@CExtensionStateManager@@SGJPBGPAUHSTRING__@@ABU_GUID@@PAPAX@Z @ 0x103DB326 (-CreateInstance@CExtensionStateManager@@SGJPBGPAUHSTRING__@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAutoPlayUI@@@Details@WRL@Microsoft@@IAE@XZ @ 0x100AE783 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAutoPlayUI@@@Details@.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionStateManager@@@Details@WRL@Microsoft@@UAGKXZ @ 0x10231B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionStateM.c)
 */

volatile signed __int32 **__thiscall Microsoft::WRL::Details::Make<CExtensionStateManager,>(
        volatile signed __int32 **this)
{
  IRudeWindowManagerEvents *v2; // eax
  IRudeWindowManagerEvents *v3; // esi
  int v4; // ecx

  *this = 0;
  v2 = (IRudeWindowManagerEvents *)operator new(0x10u);
  v3 = v2;
  if ( v2 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAutoPlayUI>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAutoPlayUI>(v2);
    v4 = Microsoft::WRL::Details::ModuleBase::module_;
    *(_DWORD *)v3 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IExtensionStateManager>::`vftable';
    if ( v4 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 4))(*(_DWORD *)(*(_DWORD *)v4 + 4), v4);
    *((_DWORD *)v3 + 3) = 0;
    *(_DWORD *)v3 = &CExtensionStateManager::`vftable';
    if ( *this )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager>::Release(*this);
    *this = (volatile signed __int32 *)v3;
  }
  return this;
}
