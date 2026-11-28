/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ChainInterfaces@VAgileProfferServiceImpl@@UIProfferService@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIServiceProvider@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x100C3E10
 * Callers:
 *     ?QueryService@CImmersiveMonitor@@EAGJABU_GUID@@0PAPAX@Z @ 0x100C2A90 (-QueryService@CImmersiveMonitor@@EAGJABU_GUID@@0PAPAX@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCWRLObjectWithGITSite@@U?$ChainInterfaces@UIImmersiveMonitorInternal@@UIImmersiveMonitor@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@U?$ChainInterfaces@VAgileProfferServiceImpl@@UIProfferService@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIServiceProvider@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100C3C80 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_100C3C80.c)
 * Callees:
 *     <none>
 */

int __thiscall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider>::CanCastTo(
        char *this,
        int *a2,
        _DWORD *a3,
        int a4)
{
  int v4; // edx

  v4 = *a2;
  if ( *a2 == 1343284608
    && a2[1] == *(_DWORD *)&_GUID_5010e580_d3e8_48a3_ba30_a921b9565cf5.Data2
    && a2[2] == *(_DWORD *)_GUID_5010e580_d3e8_48a3_ba30_a921b9565cf5.Data4
    && a2[3] == *(_DWORD *)&_GUID_5010e580_d3e8_48a3_ba30_a921b9565cf5.Data4[4]
    || v4 == -881685728
    && a2[1] == *(_DWORD *)&_GUID_cb728b20_f786_11ce_92ad_00aa00a74cd0.Data2
    && a2[2] == *(_DWORD *)_GUID_cb728b20_f786_11ce_92ad_00aa00a74cd0.Data4
    && a2[3] == *(_DWORD *)&_GUID_cb728b20_f786_11ce_92ad_00aa00a74cd0.Data4[4] )
  {
    *a3 = this;
    return 0;
  }
  else if ( v4 == 1834041537
         && a2[1] == *(_DWORD *)&_GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data2
         && a2[2] == *(_DWORD *)_GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4
         && a2[3] == *(_DWORD *)&_GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4[4] )
  {
    *a3 = this + 24;
    return 0;
  }
  else
  {
    return -2147467262;
  }
}
