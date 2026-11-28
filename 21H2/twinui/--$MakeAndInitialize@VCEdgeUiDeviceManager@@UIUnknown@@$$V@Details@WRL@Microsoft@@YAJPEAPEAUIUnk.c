/*
 * XREFs of ??$MakeAndInitialize@VCEdgeUiDeviceManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18005A3B4
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCEdgeUiDeviceManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18005A620 (-CreateInstance@-$SimpleClassFactory@VCEdgeUiDeviceManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknow.c)
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x1800445AC (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     InlineIsEqualGUID @ 0x18004B290 (InlineIsEqualGUID.c)
 *     ??0CEdgeUiDeviceManager@@QEAA@XZ @ 0x18005A490 (--0CEdgeUiDeviceManager@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveWindowMessageNotification@@UIEdgeUiDeviceManager@@UIEdgeUiDeviceManagerInternal@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180087090 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_180087090.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8B08 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCImmersiveShellComponentWithSite@@@Details@23@UIImmersiveWindowMessageNotification@@UIEdgeUiDeviceManager@@UIEdgeUiDeviceManagerInternal@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801F2D28 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U-$Implem_ea_1801F2D28.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CEdgeUiDeviceManager,IUnknown,>(
        CEdgeUiDeviceManager **a1)
{
  CEdgeUiDeviceManager *v2; // rax
  CEdgeUiDeviceManager *v3; // rbx
  int CanCastTo; // edi
  __int64 v5; // rdx
  _OWORD v7[2]; // [rsp+20h] [rbp-38h] BYREF

  *a1 = 0LL;
  v2 = (CEdgeUiDeviceManager *)operator new(0xA0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CEdgeUiDeviceManager::CEdgeUiDeviceManager(v2);
    v7[0] = IID_IEdgeUiDeviceManager;
    v7[1] = 0LL;
    CanCastTo = CImmersiveShellComponent::RegisterServiceInformation(
                  (CEdgeUiDeviceManager *)((char *)v3 + 24),
                  (__int64)v7,
                  1uLL);
    if ( CanCastTo >= 0 )
    {
      *a1 = 0LL;
      if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        *a1 = v3;
        (*(void (__fastcall **)(CEdgeUiDeviceManager *))(*(_QWORD *)v3 + 8LL))(v3);
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,IImmersiveWindowMessageNotification,IEdgeUiDeviceManager,IEdgeUiDeviceManagerInternal>::CanCastTo(
                      v3,
                      v5,
                      a1);
        if ( CanCastTo >= 0 )
          (*(void (__fastcall **)(CEdgeUiDeviceManager *))(*(_QWORD *)*a1 + 8LL))(*a1);
      }
    }
    if ( v3 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveWindowMessageNotification,IEdgeUiDeviceManager,IEdgeUiDeviceManagerInternal>::Release(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)CanCastTo;
}
