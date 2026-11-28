/*
 * XREFs of ??$MakeAndInitialize@VEDPNotificationHost@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x10119978
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VEDPNotificationHost@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x10119920 (-CreateInstance@-$SimpleClassFactory@VEDPNotificationHost@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100C3D50 (-InlineIsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VCWRLObjectWithGITSite@@@Details@23@VCImmersiveShellComponent@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x100F9C62 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00U-$ImplementsMarker@VCW.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z @ 0x100FEF6D (-RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIEDPNotificationHost@@UIEnterpriseIdChangeNotificationProvider@@UIPopupCommandHandler@@@Details@WRL@Microsoft@@UAGKXZ @ 0x10119A30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImm_ea_10119A30.c)
 *     ??0EDPNotificationHost@@QAE@XZ @ 0x10119A85 (--0EDPNotificationHost@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIEDPNotificationHost@@UIEnterpriseIdChangeNotificationProvider@@UIPopupCommandHandler@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x10355BC3 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIEDPNotificationHost@@.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<EDPNotificationHost,IUnknown,>(char **this)
{
  EDPNotificationHost *v1; // eax
  char *v2; // ebx
  int CanCastTo; // edi
  _DWORD *v4; // ecx
  int v6; // ecx
  GUID v8; // [esp+8h] [ebp-1Ch] BYREF
  int v9; // [esp+18h] [ebp-Ch]
  int v10; // [esp+1Ch] [ebp-8h]

  *this = 0;
  v1 = (EDPNotificationHost *)operator new(0x78u, (const struct std::nothrow_t *)std::nothrow);
  if ( !v1 )
    return -2147024882;
  v2 = (char *)EDPNotificationHost::EDPNotificationHost(v1);
  v8 = _GUID_f42f750a_64a8_4190_951d_c6f7ef4e4ba1;
  v9 = 0;
  v10 = 0;
  CanCastTo = CImmersiveShellComponent::RegisterServiceInformation(
                (CImmersiveShellComponent *)(v2 + 20),
                (const struct CImmersiveShellComponent::ISC_SERVICE *)&v8,
                1u);
  if ( CanCastTo >= 0 )
  {
    *this = 0;
    if ( InlineIsEqualGUID(&_GUID_00000000_0000_0000_c000_000000000046, &_GUID_00000000_0000_0000_c000_000000000046) )
    {
      *this = v2;
      (*(void (__thiscall **)(_DWORD, char *))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,CImmersiveShellComponent>::CanCastTo(
                    v2,
                    v4,
                    this,
                    (int)v4);
      if ( CanCastTo == -2147467262 )
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEDPNotificationHost,IEnterpriseIdChangeNotificationProvider,IPopupCommandHandler>::CanCastTo(
                      v2 + 52,
                      &_GUID_00000000_0000_0000_c000_000000000046,
                      this,
                      v6);
      if ( CanCastTo >= 0 )
        (*(void (__thiscall **)(_DWORD, char *))(*(_DWORD *)*this + 4))(*(_DWORD *)(*(_DWORD *)*this + 4), *this);
    }
  }
  if ( v2 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IEDPNotificationHost,IEnterpriseIdChangeNotificationProvider,IPopupCommandHandler>::Release(v2);
  return CanCastTo;
}
