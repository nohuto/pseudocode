/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UIApplicationIdentityInfo@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A0080
 * Callers:
 *     ??1_lambda_23f41b17a7035071cc5a15338a299121_@@QAE@XZ @ 0x1012FF30 (--1_lambda_23f41b17a7035071cc5a15338a299121_@@QAE@XZ.c)
 *     ??1?$ScopeExitFn@V_lambda_23f41b17a7035071cc5a15338a299121_@@@details@wil@@QAE@XZ @ 0x1012FF42 (--1-$ScopeExitFn@V_lambda_23f41b17a7035071cc5a15338a299121_@@@details@wil@@QAE@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UIApplicationIdentityInfo@@VFtmBase@23@@Details@WRL@Microsoft@@WBE@AGKXZ @ 0x101548A0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRL_ea_101548A0.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UILaunchTargetViewSizePreference@@VFtmBase@23@@Details@WRL@Microsoft@@WBI@AGKXZ @ 0x101548B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRL_ea_101548B0.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UILaunchTargetViewSizePreference@@VFtmBase@23@@Details@WRL@Microsoft@@WBM@AGKXZ @ 0x101548C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRL_ea_101548C0.c)
 *     ??$MakeAndInitialize@VCTargetViewSizePreference@@UIUnknown@@AAW4APPLICATION_VIEW_SIZE_PREFERENCE@@PAU2@@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@AAW4APPLICATION_VIEW_SIZE_PREFERENCE@@$$QAPAU3@@Z @ 0x101A2879 (--$MakeAndInitialize@VCTargetViewSizePreference@@UIUnknown@@AAW4APPLICATION_VIEW_SIZE_PREFERENCE.c)
 *     ??$Make@VApplicationIdentityInfo@@AAPAUHSTRING__@@AAY0EC@GAAY0IA@GAAY0EB@GAAKAAKAAPAUIInspectable@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VApplicationIdentityInfo@@@12@AAPAUHSTRING__@@AAY0EC@GAAY0IA@GAAY0EB@GAAK4AAPAUIInspectable@@@Z @ 0x101E1C89 (--$Make@VApplicationIdentityInfo@@AAPAUHSTRING__@@AAY0EC@GAAY0IA@GAAY0EB@GAAKAAKAAPAUIInspectabl.c)
 *     ??1?$ComPtr@VApplicationIdentityInfo@@@WRL@Microsoft@@QAE@XZ @ 0x101E21F2 (--1-$ComPtr@VApplicationIdentityInfo@@@WRL@Microsoft@@QAE@XZ.c)
 *     ?InnerActivate@DesktopAppXActivator@@AAE?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6GHPAX@Z$1?CloseHandle@@YGH0@Z@details@wil@@@details@wil@@@wil@@PAUHSTRING__@@PBG1KKPAUIInspectable@@VActivation@DesktopAppXProvider@@@Z @ 0x101E3560 (-InnerActivate@DesktopAppXActivator@@AAE-AV-$unique_any_t@V-$unique_storage@U-$handle_null_resou.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z @ 0x1012ABF2 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z.c)
 */

unsigned int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,IApplicationIdentityInfo,Microsoft::WRL::FtmBase>::Release(
        int a1)
{
  unsigned int v1; // ebx
  Microsoft::WRL::Details *v3; // [esp+0h] [ebp-8h]
  volatile int *v4; // [esp+4h] [ebp-4h]

  v1 = Microsoft::WRL::Details::SafeUnknownDecrementReference(v3, v4);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__thiscall **)(int, int))(*(_DWORD *)a1 + 20))(a1, 1);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8))(
        *(_DWORD *)(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8),
        Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v1;
}
