/*
 * XREFs of ?InternalAddRef@?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IBEXXZ @ 0x101A4355
 * Callers:
 *     ??$MakeAndInitialize@VCHostedFlow@@V1@KPAVCHostedFlyoutHandler@@@Details@WRL@Microsoft@@YGJPAPAVCHostedFlow@@$$QAK$$QAPAVCHostedFlyoutHandler@@@Z @ 0x101A36E0 (--$MakeAndInitialize@VCHostedFlow@@V1@KPAVCHostedFlyoutHandler@@@Details@WRL@Microsoft@@YGJPAPAV.c)
 *     ?Execute@CHostedFlyoutHandler@@UAGJPAUHSTRING__@@0PAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PAUIActionActivationInfo@Actions@56@@Z @ 0x101A3FA0 (-Execute@CHostedFlyoutHandler@@UAGJPAUHSTRING__@@0PAUIActivatedEventArgs@Activation@ApplicationM.c)
 *     ?HostedFlowCompleted@CHostedFlyoutHandler@@UAGJK@Z @ 0x101A42D0 (-HostedFlowCompleted@CHostedFlyoutHandler@@UAGJK@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<CHostedFlow>::InternalAddRef(int *this)
{
  int result; // eax

  result = *this;
  if ( *this )
    return (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)(result + 8) + 4))(
             *(_DWORD *)(*(_DWORD *)(result + 8) + 4),
             result + 8);
  return result;
}
