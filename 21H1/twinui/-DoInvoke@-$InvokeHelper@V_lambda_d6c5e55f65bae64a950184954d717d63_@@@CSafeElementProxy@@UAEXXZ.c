/*
 * XREFs of ?DoInvoke@?$InvokeHelper@V_lambda_d6c5e55f65bae64a950184954d717d63_@@@CSafeElementProxy@@UAEXXZ @ 0x10377ED0
 * Callers:
 *     <none>
 * Callees:
 *     ??$element_cast@VFlowUIBase@@@@YGPAVFlowUIBase@@PAVElement@DirectUI@@@Z @ 0x102B0EF5 (--$element_cast@VFlowUIBase@@@@YGPAVFlowUIBase@@PAVElement@DirectUI@@@Z.c)
 *     ?OnEntryStatusUpdated@FlowUIBase@@QAEJABU_GUID@@HPBG@Z @ 0x10378931 (-OnEntryStatusUpdated@FlowUIBase@@QAEJABU_GUID@@HPBG@Z.c)
 */

FlowUIBase *__thiscall CSafeElementProxy::InvokeHelper<_lambda_d6c5e55f65bae64a950184954d717d63_>::DoInvoke(int this)
{
  int v2; // esi
  FlowUIBase *result; // eax

  v2 = this + 4;
  result = (FlowUIBase *)element_cast<FlowUIBase>(*(void **)(*(_DWORD *)(this + 28) + 8));
  if ( result )
    result = (FlowUIBase *)FlowUIBase::OnEntryStatusUpdated(
                             result,
                             (const struct _GUID *)v2,
                             *(_DWORD *)(v2 + 16),
                             *(const unsigned __int16 **)(v2 + 20));
  if ( *(_DWORD *)(this + 32) )
    return (FlowUIBase *)SetEvent(*(HANDLE *)(this + 32));
  return result;
}
