/*
 * XREFs of ??$MakeAndInitialize@VCActionArgs@Actions@ApplicationModel@Windows@@V1234@AEAPEAUHSTRING__@@AEAPEAUIActivatedEventArgs@Activation@34@PEAUIActionActivationInfo@234@@Details@WRL@Microsoft@@YAJPEAPEAVCActionArgs@Actions@ApplicationModel@Windows@@AEAPEAUHSTRING__@@AEAPEAUIActivatedEventArgs@Activation@56@$$QEAPEAUIActionActivationInfo@456@@Z @ 0x18015ACBC
 * Callers:
 *     ?_ExecuteAppointmentAction@CBrokeredAppointmentsManager@@CAJPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEBGPEAUIActionActivationInfo@Actions@45@@Z @ 0x180164EA4 (-_ExecuteAppointmentAction@CBrokeredAppointmentsManager@@CAJPEAUIActivatedEventArgs@Activation@A.c)
 *     ?_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJPEAUIActivatedEventArgs@Activation@45@PEAUHSTRING__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@1PEAUHWND__@@1@Z @ 0x1801DE124 (-_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@Applica.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8B08 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x1800E29A8 (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ??0CActionArgs@Actions@ApplicationModel@Windows@@QEAA@XZ @ 0x18015CFD4 (--0CActionArgs@Actions@ApplicationModel@Windows@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CActionArgsImpl@Actions@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@34@PEAUIActionActivationInfo@234@@Z @ 0x180163898 (-RuntimeClassInitialize@CActionArgsImpl@Actions@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@PE.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Actions::CActionArgs,Windows::ApplicationModel::Actions::CActionArgs,HSTRING__ * &,Windows::ApplicationModel::Activation::IActivatedEventArgs * &,Windows::ApplicationModel::Actions::IActionActivationInfo *>(
        Windows::ApplicationModel::Actions::CActionArgsImpl **a1,
        HSTRING *a2,
        struct Windows::ApplicationModel::Activation::IActivatedEventArgs **a3,
        struct Windows::ApplicationModel::Actions::IActionActivationInfo **a4)
{
  Windows::ApplicationModel::Actions::CActionArgs *v8; // rax
  int v9; // edi
  __int64 v10; // rax
  struct Windows::ApplicationModel::Actions::IActionActivationInfo *v11; // r9
  Windows::ApplicationModel::Actions::CActionArgsImpl *v12; // rbx
  Windows::ApplicationModel::Actions::CActionArgsImpl *v14; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = (Windows::ApplicationModel::Actions::CActionArgs *)operator new(
                                                            0x70uLL,
                                                            (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    v10 = Windows::ApplicationModel::Actions::CActionArgs::CActionArgs(v8);
    v14 = 0LL;
    Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach((__int64 *)&v14, v10);
    v11 = *a4;
    v12 = v14;
    v9 = Windows::ApplicationModel::Actions::CActionArgsImpl::RuntimeClassInitialize(v14, *a2, *a3, v11);
    if ( v9 >= 0 )
    {
      if ( v12 )
        (*(void (__fastcall **)(Windows::ApplicationModel::Actions::CActionArgsImpl *))(*(_QWORD *)v12 + 8LL))(v12);
      *a1 = v12;
      v9 = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
