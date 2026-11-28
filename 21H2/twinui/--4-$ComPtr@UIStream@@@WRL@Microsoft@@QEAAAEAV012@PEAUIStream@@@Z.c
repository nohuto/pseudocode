/*
 * XREFs of ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x180063430
 * Callers:
 *     ??$MakeAndInitialize@VCRudeWindowManager@@V1@AEAPEAUIRudeWindowWin32Functions@@@Details@WRL@Microsoft@@YAJPEAPEAVCRudeWindowManager@@AEAPEAUIRudeWindowWin32Functions@@@Z @ 0x180061510 (--$MakeAndInitialize@VCRudeWindowManager@@V1@AEAPEAUIRudeWindowWin32Functions@@@Details@WRL@Micr.c)
 *     ?RuntimeClassInitialize@CGlobalRudeWindowManager@@QEAAJPEAUIRudeWindowWin32Functions@@@Z @ 0x180063484 (-RuntimeClassInitialize@CGlobalRudeWindowManager@@QEAAJPEAUIRudeWindowWin32Functions@@@Z.c)
 *     ??$MakeAndInitialize@VCAddAppointmentOperation@@UIAddAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@PEAUIAppointment@456@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@PEAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YAJPEAPEAUIAddAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@$$QEAPEAUIAppointment@567@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@$$QEAPEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x18015AD78 (--$MakeAndInitialize@VCAddAppointmentOperation@@UIAddAppointmentOperation@AppointmentsProvider@A.c)
 *     ?RuntimeClassInitialize@CReplaceAppointmentOperation@@QEAAJPEBGPEAUIAppointment@Appointments@ApplicationModel@Windows@@0PEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x180163B58 (-RuntimeClassInitialize@CReplaceAppointmentOperation@@QEAAJPEBGPEAUIAppointment@Appointments@App.c)
 *     ?RuntimeClassInitialize@CReplaceAppointmentOperation@@QEAAJPEBGPEAUIAppointment@Appointments@ApplicationModel@Windows@@UDateTime@Foundation@5@0PEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x180163BE4 (-RuntimeClassInitialize@CReplaceAppointmentOperation@@QEAAJPEBGPEAUIAppointment@App_ea_180163BE4.c)
 *     ?CacheZeroInputResponse@CConnectedSearchShellService@@UEAAJPEAUINamedPropertyStore@@PEAUIStream@@I@Z @ 0x1801A6E90 (-CacheZeroInputResponse@CConnectedSearchShellService@@UEAAJPEAUINamedPropertyStore@@PEAUIStream@.c)
 *     ?SetInitialQueryResponseInfo@CImpressionData@@QEAAJPEAUIStream@@PEBGPEAUINamedPropertyStore@@@Z @ 0x1801C7B9C (-SetInitialQueryResponseInfo@CImpressionData@@QEAAJPEAUIStream@@PEBGPEAUINamedPropertyStore@@@Z.c)
 *     ?_CreateElementForAppListItem@CAppListTileFactory@@AEAAJPEAUIAppListItem@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x180298290 (-_CreateElementForAppListItem@CAppListTileFactory@@AEAAJPEAUIAppListItem@@W4TILE_STYLE@@PEAPEAVE.c)
 *     ?CreateInstance@CAppListExtensionItem@@SAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z @ 0x18040AD1C (-CreateInstance@CAppListExtensionItem@@SAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppLis.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<IStream>::operator=(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  if ( *a1 != a2 )
  {
    v6 = a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v6);
    v4 = *a1;
    *a1 = a2;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return a1;
}
