/*
 * XREFs of ?CanCastTo@?$ChainInterfaces@UIImmersiveMonitorInternal@@UIImmersiveMonitor@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@IAEJABU_GUID@@PAPAX@Z @ 0x100C3D80
 * Callers:
 *     ?QueryService@CImmersiveMonitor@@EAGJABU_GUID@@0PAPAX@Z @ 0x100C2A90 (-QueryService@CImmersiveMonitor@@EAGJABU_GUID@@0PAPAX@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCWRLObjectWithGITSite@@U?$ChainInterfaces@UIImmersiveMonitorInternal@@UIImmersiveMonitor@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@U?$ChainInterfaces@VAgileProfferServiceImpl@@UIProfferService@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIServiceProvider@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100C3C80 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_100C3C80.c)
 * Callees:
 *     <none>
 */

int __thiscall Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::CanCastTo(
        void *this,
        _DWORD *a2,
        _DWORD *a3)
{
  if ( *a2 == 1939327382 )
  {
    if ( a2[1] == *(_DWORD *)&_GUID_7397c996_8f31_4b00_a08b_35cf04ceabb1.Data2
      && a2[2] == *(_DWORD *)_GUID_7397c996_8f31_4b00_a08b_35cf04ceabb1.Data4
      && a2[3] == *(_DWORD *)&_GUID_7397c996_8f31_4b00_a08b_35cf04ceabb1.Data4[4] )
    {
      goto LABEL_7;
    }
    return -2147467262;
  }
  if ( *a2 != -2012535048
    || a2[1] != *(_DWORD *)&_GUID_880b26f8_9197_43d0_8045_8702d0d72000.Data2
    || a2[2] != *(_DWORD *)_GUID_880b26f8_9197_43d0_8045_8702d0d72000.Data4
    || a2[3] != *(_DWORD *)&_GUID_880b26f8_9197_43d0_8045_8702d0d72000.Data4[4] )
  {
    return -2147467262;
  }
LABEL_7:
  *a3 = this;
  return 0;
}
