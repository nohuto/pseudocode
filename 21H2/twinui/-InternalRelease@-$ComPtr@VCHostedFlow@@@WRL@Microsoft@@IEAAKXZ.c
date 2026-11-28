/*
 * XREFs of ?InternalRelease@?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEAAKXZ @ 0x180137EFC
 * Callers:
 *     ??$MakeAndInitialize@VCHostedFlow@@V1@KPEAVCHostedFlyoutHandler@@@Details@WRL@Microsoft@@YAJPEAPEAVCHostedFlow@@$$QEAK$$QEAPEAVCHostedFlyoutHandler@@@Z @ 0x180136F48 (--$MakeAndInitialize@VCHostedFlow@@V1@KPEAVCHostedFlyoutHandler@@@Details@WRL@Microsoft@@YAJPEAP.c)
 *     ??_GCHostedFlyoutHandler@@UEAAPEAXI@Z @ 0x1801375E0 (--_GCHostedFlyoutHandler@@UEAAPEAXI@Z.c)
 *     ?Execute@CHostedFlyoutHandler@@UEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@@Z @ 0x180137A50 (-Execute@CHostedFlyoutHandler@@UEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@Applicati.c)
 *     ?HostedFlowCompleted@CHostedFlyoutHandler@@UEAAJK@Z @ 0x180137DD0 (-HostedFlowCompleted@CHostedFlyoutHandler@@UEAAJK@Z.c)
 *     ??R_lambda_f2f1ec438f92b4d7225219722568e6b2_@@QEBAXXZ @ 0x18013E60C (--R_lambda_f2f1ec438f92b4d7225219722568e6b2_@@QEBAXXZ.c)
 *     ??1?$AsyncOperation@U?$IAsyncOperation@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@23@VCUpdateFilesAsyncVectorViewResult@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@EEAA@XZ @ 0x180327D88 (--1-$AsyncOperation@U-$IAsyncOperation@PEAU-$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@W.c)
 *     ??1?$ComPtr@VCUpdateFilesResultArray@@@WRL@Microsoft@@QEAA@XZ @ 0x180327F60 (--1-$ComPtr@VCUpdateFilesResultArray@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Close@CUpdateFilesAsyncVectorViewResult@@QEAAXXZ @ 0x180329224 (-Close@CUpdateFilesAsyncVectorViewResult@@QEAAXXZ.c)
 *     ?Get@CUpdateFilesAsyncVectorViewResult@@QEAAJPEAPEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x180329B4C (-Get@CUpdateFilesAsyncVectorViewResult@@QEAAJPEAPEAU-$IVectorView@PEAVUpdateFilesResult@Pickers@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(v1 + 16) + 16LL))(v1 + 16);
  }
  return result;
}
