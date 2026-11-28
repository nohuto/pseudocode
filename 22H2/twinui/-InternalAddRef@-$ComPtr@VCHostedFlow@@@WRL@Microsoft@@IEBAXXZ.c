/*
 * XREFs of ?InternalAddRef@?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEBAXXZ @ 0x1801360D0
 * Callers:
 *     ??$MakeAndInitialize@VCHostedFlow@@V1@KPEAVCHostedFlyoutHandler@@@Details@WRL@Microsoft@@YAJPEAPEAVCHostedFlow@@$$QEAK$$QEAPEAVCHostedFlyoutHandler@@@Z @ 0x180135148 (--$MakeAndInitialize@VCHostedFlow@@V1@KPEAVCHostedFlyoutHandler@@@Details@WRL@Microsoft@@YAJPEAP.c)
 *     ?Execute@CHostedFlyoutHandler@@UEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@@Z @ 0x180135C50 (-Execute@CHostedFlyoutHandler@@UEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@Applicati.c)
 *     ?HostedFlowCompleted@CHostedFlyoutHandler@@UEAAJK@Z @ 0x180135FD0 (-HostedFlowCompleted@CHostedFlyoutHandler@@UEAAJK@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CHostedFlow>::InternalAddRef(__int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(v1 + 16) + 8LL))(v1 + 16);
  return result;
}
