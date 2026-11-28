/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindowController@@UIBadgeWindowInteractionHandler@@@Details@WRL@Microsoft@@UAGKXZ @ 0x1023E1F0
 * Callers:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindowController@@UIBadgeWindowInteractionHandler@@@Details@WRL@Microsoft@@W3AGKXZ @ 0x1015ACF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindowCont.c)
 *     ??$MakeAndInitialize@VBadgeWindowController@@UIBadgeWindowController@@AAPAUIEnterpriseChromeManagerInternal@@AAPAUIBadgeWindow@@@Details@WRL@Microsoft@@YGJPAPAUIBadgeWindowController@@AAPAUIEnterpriseChromeManagerInternal@@AAPAUIBadgeWindow@@@Z @ 0x1023C194 (--$MakeAndInitialize@VBadgeWindowController@@UIBadgeWindowController@@AAPAUIEnterpriseChromeMana.c)
 *     _lambda_48d23fc479b3d0f7c092b403a2b945c0_::__lambda_48d23fc479b3d0f7c092b403a2b945c0_ @ 0x1023C3E6 (_lambda_48d23fc479b3d0f7c092b403a2b945c0_--__lambda_48d23fc479b3d0f7c092b403a2b945c0_.c)
 *     ??1?$ComPtr@VBadgeWindowController@@@WRL@Microsoft@@QAE@XZ @ 0x1023C40C (--1-$ComPtr@VBadgeWindowController@@@WRL@Microsoft@@QAE@XZ.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_48d23fc479b3d0f7c092b403a2b945c0__&_::_scalar_deleting_destructor_ @ 0x1023C770 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_48d23fc479b3d0f7c092b403a2b945c0__-_--_scal.c)
 *     ?StartCollapseTimer@BadgeWindowController@@AAEJXZ @ 0x1023E54A (-StartCollapseTimer@BadgeWindowController@@AAEJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z @ 0x1012ABF2 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z.c)
 */

signed __int32 __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBadgeWindowController,IBadgeWindowInteractionHandler>::Release(
        volatile signed __int32 *a1)
{
  signed __int32 v1; // ebx

  v1 = Microsoft::WRL::Details::SafeUnknownDecrementReference(a1 + 3);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__thiscall **)(volatile signed __int32 *, int))(*a1 + 72))(a1, 1);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8))(
        *(_DWORD *)(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8),
        Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v1;
}
