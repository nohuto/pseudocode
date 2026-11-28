/*
 * XREFs of ?_Tidy@?$vector@UServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@IAEXXZ @ 0x102D8AC4
 * Callers:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@VCWRLObjectWithGITSite@@U?$ChainInterfaces@UIImmersiveMonitorInternal@@UIImmersiveMonitor@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@U?$ChainInterfaces@VAgileProfferServiceImpl@@UIProfferService@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIServiceProvider@@@WRL@Microsoft@@UAE@XZ @ 0x102D6D94 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@VCWRLObjectWithGITSite@@U-.c)
 *     ??1CImmersiveProxyMonitor@@UAE@XZ @ 0x102D6DD8 (--1CImmersiveProxyMonitor@@UAE@XZ.c)
 *     ??_E?$ChainInterfaces@VAgileProfferServiceImpl@@UIProfferService@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@UAEPAXI@Z @ 0x102D7250 (--_E-$ChainInterfaces@VAgileProfferServiceImpl@@UIProfferService@@VNil@Details@WRL@Microsoft@@V3.c)
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@VCWRLObjectWithGITSite@@U?$ChainInterfaces@UIImmersiveMonitorInternal@@UIImmersiveMonitor@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@U?$ChainInterfaces@VAgileProfferServiceImpl@@UIProfferService@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIServiceProvider@@@WRL@Microsoft@@UAEPAXI@Z @ 0x102D7275 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@VCWRLObjectWi_ea_102D7275.c)
 * Callees:
 *     ??1?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@QAE@XZ @ 0x10100C3F (--1-$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@QAE@XZ.c)
 */

int __thiscall std::vector<AgileProfferServiceImpl::ServiceItem>::_Tidy(int **this)
{
  int *v2; // esi
  int *v3; // ebx
  int result; // eax

  v2 = *this;
  if ( *this )
  {
    v3 = this[1];
    if ( v2 != v3 )
    {
      do
      {
        wil::com_ptr_t<IAgileReference,wil::err_exception_policy>::~com_ptr_t<IAgileReference,wil::err_exception_policy>(v2 + 5);
        v2 += 6;
      }
      while ( v2 != v3 );
      v2 = *this;
    }
    operator delete(v2);
    result = 0;
    *this = 0;
    this[1] = 0;
    this[2] = 0;
  }
  return result;
}
