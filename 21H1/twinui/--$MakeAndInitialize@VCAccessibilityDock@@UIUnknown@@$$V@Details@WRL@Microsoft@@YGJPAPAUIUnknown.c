/*
 * XREFs of ??$MakeAndInitialize@VCAccessibilityDock@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x10119D08
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x10119CB0 (-CreateInstance@-$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@A.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveMonitorNotification@@UIImmersiveShellHookNotification@@UIImmersiveWindowMessageNotification@@UIAudioFlyoutController@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100ABEB0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImm_ea_100ABEB0.c)
 *     ?InlineIsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100C3D50 (-InlineIsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z @ 0x100FEF6D (-RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z.c)
 *     ??0CAccessibilityDock@@QAE@XZ @ 0x10119DB3 (--0CAccessibilityDock@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCImmersiveShellComponentWithSite@@@Details@23@UIImmersiveLayoutClient@@UIImmersiveMonitorNotification@@UIAccessibilityDockingServiceInternal@@UIImmersiveShellHookNotification@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x1019F0B5 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U-$Impleme_ea_1019F0B5.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<CAccessibilityDock,IUnknown,>(CAccessibilityDock **this)
{
  CAccessibilityDock *v1; // eax
  CAccessibilityDock *v2; // ebx
  int CanCastTo; // edi
  int v4; // edx
  int v5; // ecx
  GUID v8; // [esp+8h] [ebp-1Ch] BYREF
  int v9; // [esp+18h] [ebp-Ch]
  int v10; // [esp+1Ch] [ebp-8h]

  *this = 0;
  v1 = (CAccessibilityDock *)operator new(0x7Cu, (const struct std::nothrow_t *)std::nothrow);
  if ( !v1 )
    return -2147024882;
  v2 = CAccessibilityDock::CAccessibilityDock(v1);
  v8 = IID_IAccessibilityDockingServiceInternal;
  v9 = 0;
  v10 = 0;
  CanCastTo = CImmersiveShellComponent::RegisterServiceInformation(
                (CAccessibilityDock *)((char *)v2 + 12),
                (const struct CImmersiveShellComponent::ISC_SERVICE *)&v8,
                1u);
  if ( CanCastTo >= 0 )
  {
    *this = 0;
    if ( InlineIsEqualGUID(&_GUID_00000000_0000_0000_c000_000000000046, &_GUID_00000000_0000_0000_c000_000000000046) )
    {
      *this = v2;
      (*(void (__thiscall **)(_DWORD, CAccessibilityDock *))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,IImmersiveLayoutClient,IImmersiveMonitorNotification,IAccessibilityDockingServiceInternal,IImmersiveShellHookNotification>::CanCastTo(
                    v4,
                    this,
                    v5);
      if ( CanCastTo >= 0 )
        (*(void (__thiscall **)(_DWORD, CAccessibilityDock *))(*(_DWORD *)*this + 4))(
          *(_DWORD *)(*(_DWORD *)*this + 4),
          *this);
    }
  }
  if ( v2 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveMonitorNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,IAudioFlyoutController>::Release((int)v2);
  return CanCastTo;
}
