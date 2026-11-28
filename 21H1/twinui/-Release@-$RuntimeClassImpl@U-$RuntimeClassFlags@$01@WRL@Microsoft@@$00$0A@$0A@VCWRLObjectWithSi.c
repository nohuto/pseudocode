/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIEdgeUiTouchInvocation@@UIEdgeUiDiscreteInvocation@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A9ED0
 * Callers:
 *     ??$Make@VCSwitcherNotificationService@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCSwitcherNotificationService@@@12@XZ @ 0x100FF7FC (--$Make@VCSwitcherNotificationService@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCSwitcherNotifi.c)
 *     ?CSwitcherNotificationService_CreateInstance@@YGJABU_GUID@@PAPAX@Z @ 0x100FF854 (-CSwitcherNotificationService_CreateInstance@@YGJABU_GUID@@PAPAX@Z.c)
 *     ??$MakeAndInitialize@VCSearchSuggestionsService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x10101257 (--$MakeAndInitialize@VCSearchSuggestionsService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUI.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIAppSwitcherNotificationService@@UIImmersiveApplicationNotification@@@Details@WRL@Microsoft@@WBA@AGKXZ @ 0x10157890 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRL_ea_10157890.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@U?$ChainInterfaces@UIPersistFolder2@@UIPersistFolder@@UIPersist@@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@@23@U?$ChainInterfaces@UIShellFolder2@@UIShellFolder@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@@Details@WRL@Microsoft@@WM@AGKXZ @ 0x101578A0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRL_ea_101578A0.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIProxyModalWindow@Internal@ShellExperienceHelpers@@VFtmBase@23@@Details@WRL@Microsoft@@W3AGKXZ @ 0x1015DC40 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIProxyModalWindo.c)
 *     ??$Make@VAppBarInvoker@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VAppBarInvoker@@@12@XZ @ 0x10235055 (--$Make@VAppBarInvoker@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VAppBarInvoker@@@12@XZ.c)
 *     ?CAppBar_CreateInstance@@YGJABU_GUID@@PAPAX@Z @ 0x102351B0 (-CAppBar_CreateInstance@@YGJABU_GUID@@PAPAX@Z.c)
 *     ??$Make@VCAppInstanceFolder@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCAppInstanceFolder@@@12@XZ @ 0x1030217D (--$Make@VCAppInstanceFolder@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCAppInstanceFolder@@@12@X.c)
 *     ??$MakeAndInitialize@VCAppInstanceFolder@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x103022FC (--$MakeAndInitialize@VCAppInstanceFolder@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown.c)
 *     ?CAppInstanceFolder_CreateInstance@@YGJABU_GUID@@PAPAX@Z @ 0x103033A0 (-CAppInstanceFolder_CreateInstance@@YGJABU_GUID@@PAPAX@Z.c)
 *     ?Release@CAppInstanceFolder@@UAGKXZ @ 0x10304DA0 (-Release@CAppInstanceFolder@@UAGKXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z @ 0x1012ABF2 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z.c)
 */

unsigned int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiTouchInvocation,IEdgeUiDiscreteInvocation>::Release(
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
