/*
 * XREFs of ?DoInvoke@?$InvokeHelper@V_lambda_f4be3b45f9524aa44b584c8b4e80bed0_@@@CSafeElementProxy@@UAEXXZ @ 0x10377F10
 * Callers:
 *     <none>
 * Callees:
 *     ??$element_cast@VFlowUIBase@@@@YGPAVFlowUIBase@@PAVElement@DirectUI@@@Z @ 0x102B0EF5 (--$element_cast@VFlowUIBase@@@@YGPAVFlowUIBase@@PAVElement@DirectUI@@@Z.c)
 *     ?OnEntryRemoved@FlowUIBase@@QAEJABU_GUID@@@Z @ 0x103786F5 (-OnEntryRemoved@FlowUIBase@@QAEJABU_GUID@@@Z.c)
 */

FlowUIBase *__thiscall CSafeElementProxy::InvokeHelper<_lambda_f4be3b45f9524aa44b584c8b4e80bed0_>::DoInvoke(int this)
{
  FlowUIBase *result; // eax

  result = (FlowUIBase *)element_cast<FlowUIBase>(*(void **)(*(_DWORD *)(this + 20) + 8));
  if ( result )
    result = (FlowUIBase *)FlowUIBase::OnEntryRemoved(result, (const struct _GUID *)(this + 4));
  if ( *(_DWORD *)(this + 24) )
    return (FlowUIBase *)SetEvent(*(HANDLE *)(this + 24));
  return result;
}
