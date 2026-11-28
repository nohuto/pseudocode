/*
 * XREFs of ??0CExtensionListContextMenuBehavior@@QAE@W4tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS@@@Z @ 0x101BC807
 * Callers:
 *     ??$Make@VCExtensionListContextMenuBehavior@@W4tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCExtensionListContextMenuBehavior@@@12@$$QAW4tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS@@@Z @ 0x1037CC5A (--$Make@VCExtensionListContextMenuBehavior@@W4tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS@@@Details@.c)
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAutoPlayUI@@@Details@WRL@Microsoft@@IAE@XZ @ 0x100AE783 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAutoPlayUI@@@Details@.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall CExtensionListContextMenuBehavior::CExtensionListContextMenuBehavior(int this, int a2)
{
  int v3; // ecx
  int result; // eax

  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAutoPlayUI>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAutoPlayUI>((IRudeWindowManagerEvents *)this);
  v3 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_DWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDuiBehavior>::`vftable';
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 4))(*(_DWORD *)(*(_DWORD *)v3 + 4), v3);
  *(_DWORD *)(this + 12) = 0;
  *(_DWORD *)(this + 24) = a2;
  result = this;
  *(_DWORD *)this = &CExtensionListContextMenuBehavior::`vftable';
  *(_WORD *)(this + 20) = 1;
  return result;
}
