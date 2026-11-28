/*
 * XREFs of ??$GetElement@VElement@DirectUI@@@CSafeElementProxy@@QAEJPAPAVElement@DirectUI@@@Z @ 0x1035EB5E
 * Callers:
 *     _lambda_6f40b1fafbce9392e76e30b1ca8d2a1c_::operator() @ 0x1014A632 (_lambda_6f40b1fafbce9392e76e30b1ca8d2a1c_--operator().c)
 *     _lambda_80b1b4b19dbfb75da4e5beac2a4081f1_::operator() @ 0x1014A69F (_lambda_80b1b4b19dbfb75da4e5beac2a4081f1_--operator().c)
 * Callees:
 *     ??$element_cast@VFlowUIBase@@@@YGPAVFlowUIBase@@PAVElement@DirectUI@@@Z @ 0x102B0EF5 (--$element_cast@VFlowUIBase@@@@YGPAVFlowUIBase@@PAVElement@DirectUI@@@Z.c)
 */

int __thiscall CSafeElementProxy::GetElement<DirectUI::Element>(void **this, _DWORD *a2)
{
  void *v2; // eax

  v2 = element_cast<FlowUIBase>(this[2]);
  *a2 = v2;
  return v2 != 0 ? 0 : -2147467259;
}
