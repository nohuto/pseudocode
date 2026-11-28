/*
 * XREFs of ?DoInvoke@?$InvokeHelper@V_lambda_22ec34dac0c56b0bb92f175d6723627a_@@@CSafeElementProxy@@UAEXXZ @ 0x10377E80
 * Callers:
 *     <none>
 * Callees:
 *     ??$element_cast@VFlowUIBase@@@@YGPAVFlowUIBase@@PAVElement@DirectUI@@@Z @ 0x102B0EF5 (--$element_cast@VFlowUIBase@@@@YGPAVFlowUIBase@@PAVElement@DirectUI@@@Z.c)
 *     ?OnEntryAdded@FlowUIBase@@QAEJPBURUNNING_SHARE_INFO@@H@Z @ 0x10378515 (-OnEntryAdded@FlowUIBase@@QAEJPBURUNNING_SHARE_INFO@@H@Z.c)
 */

FlowUIBase *__thiscall CSafeElementProxy::InvokeHelper<_lambda_22ec34dac0c56b0bb92f175d6723627a_>::DoInvoke(int this)
{
  FlowUIBase *result; // eax

  result = (FlowUIBase *)element_cast<FlowUIBase>(*(void **)(*(_DWORD *)(this + 12) + 8));
  if ( result )
    result = (FlowUIBase *)FlowUIBase::OnEntryAdded(
                             result,
                             *(struct _GUID **)(this + 4),
                             *(struct RUNNING_SHARE_INFO **)(this + 8));
  if ( *(_DWORD *)(this + 16) )
    return (FlowUIBase *)SetEvent(*(HANDLE *)(this + 16));
  return result;
}
