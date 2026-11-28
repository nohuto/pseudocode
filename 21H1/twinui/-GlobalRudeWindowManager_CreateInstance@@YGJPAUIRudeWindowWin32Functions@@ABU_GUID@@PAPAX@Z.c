/*
 * XREFs of ?GlobalRudeWindowManager_CreateInstance@@YGJPAUIRudeWindowWin32Functions@@ABU_GUID@@PAPAX@Z @ 0x10104885
 * Callers:
 *     ?CreateInstance@GlobalRudeWindowManagerClassFactory@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x10104860 (-CreateInstance@GlobalRudeWindowManagerClassFactory@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100C3D50 (-InlineIsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveRawInputProvider@@UIImmersiveRawInputTouchNotification@@UIImmersiveRawInputPenNotification@@@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100E3CA0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImm_ea_100E3CA0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$MakeAndInitialize@VCGlobalRudeWindowManager@@V1@AAPAUIRudeWindowWin32Functions@@@Details@WRL@Microsoft@@YGJPAPAVCGlobalRudeWindowManager@@AAPAUIRudeWindowWin32Functions@@@Z @ 0x101045D9 (--$MakeAndInitialize@VCGlobalRudeWindowManager@@V1@AAPAUIRudeWindowWin32Functions@@@Details@WRL@.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCImmersiveShellComponentWithSite@@@Details@23@U?$ChainInterfaces@UIGlobalRudeWindowManagerPriv@@UIGlobalRudeWindowManager@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIImmersiveShellHookNotification@@UIImmersiveMonitorNotification@@V?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@UIDesktopVisibilityChangesNotification@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x10349925 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U-$Impleme_ea_10349925.c)
 */

void *__userpurge GlobalRudeWindowManager_CreateInstance@<eax>(
        _DWORD *a1@<edx>,
        struct IRudeWindowWin32Functions *a2,
        const struct _GUID *a3,
        void **a4)
{
  void *CanCastTo; // edi
  int v6; // ecx
  CGlobalRudeWindowManager *v7; // eax
  CGlobalRudeWindowManager *v8; // eax
  int v10; // edx
  CGlobalRudeWindowManager *v11; // [esp-4h] [ebp-28h]
  unsigned int v12; // [esp+0h] [ebp-24h]
  const char *v13; // [esp+4h] [ebp-20h]
  int v14; // [esp+8h] [ebp-1Ch]
  void ***v15; // [esp+10h] [ebp-14h] BYREF
  CGlobalRudeWindowManager *v16; // [esp+14h] [ebp-10h] BYREF
  int v17; // [esp+20h] [ebp-4h]
  int retaddr; // [esp+28h] [ebp+4h]

  v15 = &RudeWindowWin32Functions::s_instance;
  v16 = 0;
  *(_DWORD *)a2 = 0;
  v17 = 0;
  if ( v16 )
  {
    v11 = v16;
    v16 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveRawInputProvider,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>>::Release((int)v11);
  }
  CanCastTo = (void *)Microsoft::WRL::Details::MakeAndInitialize<CGlobalRudeWindowManager,CGlobalRudeWindowManager,IRudeWindowWin32Functions * &>(
                        &v16,
                        (struct IRudeWindowWin32Functions **)&v15);
  if ( (int)CanCastTo < 0 )
  {
    v10 = 672;
  }
  else
  {
    *(_DWORD *)a2 = 0;
    if ( InlineIsEqualGUID(a1, &_GUID_00000000_0000_0000_c000_000000000046) )
    {
      v7 = v16;
      *(_DWORD *)a2 = v16;
      (*(void (__thiscall **)(_DWORD, CGlobalRudeWindowManager *))(*(_DWORD *)v7 + 4))(
        *(_DWORD *)(*(_DWORD *)v7 + 4),
        v7);
      CanCastTo = 0;
      goto LABEL_6;
    }
    CanCastTo = (void *)Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,Microsoft::WRL::ChainInterfaces<IGlobalRudeWindowManagerPriv,IGlobalRudeWindowManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveShellHookNotification,IImmersiveMonitorNotification,VirtualDesktopNotificationBase<IVirtualDesktopNotification>,IDesktopVisibilityChangesNotification>::CanCastTo(
                          a1,
                          a2,
                          v6);
    if ( (int)CanCastTo >= 0 )
    {
      (*(void (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)a2 + 4))(*(_DWORD *)(**(_DWORD **)a2 + 4), *(_DWORD *)a2);
      goto LABEL_6;
    }
    v10 = 673;
  }
  wil::details::in1diag3::Return_Hr(
    v10,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
    CanCastTo,
    v12,
    v13,
    v14);
LABEL_6:
  v17 = -1;
  v8 = v16;
  if ( v16 )
  {
    v16 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveRawInputProvider,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>>::Release((int)v8);
  }
  return CanCastTo;
}
