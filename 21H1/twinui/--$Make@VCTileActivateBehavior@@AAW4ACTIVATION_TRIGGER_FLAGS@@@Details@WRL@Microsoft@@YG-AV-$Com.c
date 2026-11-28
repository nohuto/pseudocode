/*
 * XREFs of ??$Make@VCTileActivateBehavior@@AAW4ACTIVATION_TRIGGER_FLAGS@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCTileActivateBehavior@@@12@AAW4ACTIVATION_TRIGGER_FLAGS@@@Z @ 0x102B4733
 * Callers:
 *     ?InitializeElement@CAppListTileElement@@QAEJPAUIShellItem@@PAUIPropertyStore@@@Z @ 0x102B4B23 (-InitializeElement@CAppListTileElement@@QAEJPAUIShellItem@@PAUIPropertyStore@@@Z.c)
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAutoPlayUI@@@Details@WRL@Microsoft@@IAE@XZ @ 0x100AE783 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAutoPlayUI@@@Details@.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehavior@@@Details@WRL@Microsoft@@UAGKXZ @ 0x101BCBC0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehavior@@@D.c)
 */

volatile signed __int32 **__fastcall Microsoft::WRL::Details::Make<CTileActivateBehavior,enum ACTIVATION_TRIGGER_FLAGS &>(
        volatile signed __int32 **a1,
        int *a2)
{
  IRudeWindowManagerEvents *v4; // esi
  int v5; // ecx
  int v7; // [esp+Ch] [ebp-4h]

  *a1 = 0;
  v4 = (IRudeWindowManagerEvents *)operator new(0x18u);
  if ( v4 )
  {
    v7 = *a2;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAutoPlayUI>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAutoPlayUI>(v4);
    v5 = Microsoft::WRL::Details::ModuleBase::module_;
    *(_DWORD *)v4 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDuiBehavior>::`vftable';
    if ( v5 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 4))(*(_DWORD *)(*(_DWORD *)v5 + 4), v5);
    *((_DWORD *)v4 + 3) = 0;
    *(_DWORD *)v4 = &CTileActivateBehavior::`vftable';
    *((_DWORD *)v4 + 4) = v7;
    *((_BYTE *)v4 + 20) = 0;
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDuiBehavior>::Release(*a1);
    *a1 = (volatile signed __int32 *)v4;
  }
  return a1;
}
