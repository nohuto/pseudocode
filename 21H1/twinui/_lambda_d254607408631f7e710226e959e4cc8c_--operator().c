/*
 * XREFs of _lambda_d254607408631f7e710226e959e4cc8c_::operator() @ 0x1035F023
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_d254607408631f7e710226e959e4cc8c___::DoInvoke @ 0x1035F3C0 (CSafeElementProxy--InvokeHelper__lambda_d254607408631f7e710226e959e4cc8c___--DoInvoke.c)
 * Callees:
 *     ??$element_cast@VFlowUIBase@@@@YGPAVFlowUIBase@@PAVElement@DirectUI@@@Z @ 0x102B0EF5 (--$element_cast@VFlowUIBase@@@@YGPAVFlowUIBase@@PAVElement@DirectUI@@@Z.c)
 */

void __stdcall lambda_d254607408631f7e710226e959e4cc8c_::operator()(int a1)
{
  DirectUI::Element *v1; // esi
  HANDLE ProcessHeap; // eax
  struct DirectUI::Event *v3; // eax
  SIZE_T v4; // [esp-4h] [ebp-8h]

  v1 = (DirectUI::Element *)element_cast<FlowUIBase>(*(void **)(a1 + 8));
  if ( v1 )
  {
    LODWORD(v4) = 20;
    ProcessHeap = GetProcessHeap();
    v3 = (struct DirectUI::Event *)HeapAlloc(ProcessHeap, 8u, v4);
    if ( v3 )
    {
      *((_DWORD *)v3 + 1) = 0;
      *((_DWORD *)v3 + 1) = SettingsUIEvent::AppCommandsRetrieved;
      DirectUI::Element::_PostEvent(v1, v3, 33784);
    }
  }
}
