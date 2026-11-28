/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCCommonApplicationViewPositionImpl@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x101B23A0
 * Callers:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCCommonApplicationViewPositionImpl@@VFtmBase@23@@Details@WRL@Microsoft@@WBI@AGKXZ @ 0x101554C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCCom_ea_101554C0.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AAUtagRECT@@@Details@WRL@Microsoft@@YGJPAPAUIApplicationViewPosition@@AAUtagRECT@@@Z @ 0x101B007C (--$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AAUtagRECT@@@De.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@V1@AAUtagRECT@@@Details@WRL@Microsoft@@YGJPAPAVCCommonApplicationViewPosition@@AAUtagRECT@@@Z @ 0x1033EEE6 (--$MakeAndInitialize@VCCommonApplicationViewPosition@@V1@AAUtagRECT@@@Details@WRL@Microsoft@@YGJ.c)
 *     ?_RestoreViewPosition@CProjectionManager@@AAEJPAUIImmersiveApplication@@PAUIProjectionContext@@@Z @ 0x10344480 (-_RestoreViewPosition@CProjectionManager@@AAEJPAUIImmersiveApplication@@PAUIProjectionContext@@@.c)
 *     ?_SwitchAppToThisMonitor@CProjectionManager@@AAEJPAUIImmersiveApplication@@PAUIImmersiveMonitor@@_N@Z @ 0x103446E0 (-_SwitchAppToThisMonitor@CProjectionManager@@AAEJPAUIImmersiveApplication@@PAUIImmersiveMonitor@.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z @ 0x1012ABF2 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z.c)
 */

signed __int32 __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CCommonApplicationViewPositionImpl,Microsoft::WRL::FtmBase>::Release(
        volatile signed __int32 *a1)
{
  signed __int32 v1; // ebx

  v1 = Microsoft::WRL::Details::SafeUnknownDecrementReference(a1 + 11);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__thiscall **)(volatile signed __int32 *, int))(*a1 + 16))(a1, 1);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8))(
        *(_DWORD *)(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8),
        Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v1;
}
