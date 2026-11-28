/*
 * XREFs of ??_E?$ChainInterfaces@VAgileProfferServiceImpl@@UIProfferService@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@UAEPAXI@Z @ 0x102D7250
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$vector@UServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@IAEXXZ @ 0x102D8AC4 (-_Tidy@-$vector@UServiceItem@AgileProfferServiceImpl@@V-$allocator@UServiceItem@AgileProfferServ.c)
 */

char *__thiscall Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vector deleting destructor'(
        char *this,
        char a2)
{
  std::vector<AgileProfferServiceImpl::ServiceItem>::_Tidy(this + 4);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
