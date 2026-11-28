/*
 * XREFs of _lambda_6e35eb2c005bc106cd31fc0680ceb519_::operator() @ 0x10362325
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_6e35eb2c005bc106cd31fc0680ceb519___::DoInvoke @ 0x10362470 (CSafeElementProxy--InvokeHelper__lambda_6e35eb2c005bc106cd31fc0680ceb519___--DoInvoke.c)
 * Callees:
 *     ??$element_cast@VFlowUIBase@@@@YGPAVFlowUIBase@@PAVElement@DirectUI@@@Z @ 0x102B0EF5 (--$element_cast@VFlowUIBase@@@@YGPAVFlowUIBase@@PAVElement@DirectUI@@@Z.c)
 */

void __thiscall lambda_6e35eb2c005bc106cd31fc0680ceb519_::operator()(_DWORD *this, int a2)
{
  DirectUI::Element *v3; // esi
  HANDLE ProcessHeap; // eax
  struct DirectUI::Event *v5; // eax
  struct DirectUI::Event *v6; // ecx
  int v7; // eax
  SIZE_T v8; // [esp-4h] [ebp-Ch]

  v3 = (DirectUI::Element *)element_cast<FlowUIBase>(*(void **)(a2 + 8));
  if ( v3 )
  {
    LODWORD(v8) = 20;
    ProcessHeap = GetProcessHeap();
    v5 = (struct DirectUI::Event *)HeapAlloc(ProcessHeap, 8u, v8);
    v6 = v5;
    if ( v5 )
    {
      *((_DWORD *)v5 + 1) = 0;
      v7 = AccountsSettingsUIEvent::AppAccountSettingsRetrieved;
      if ( this[1] )
        v7 = AccountsSettingsUIEvent::AppAccountSettingError;
      *((_DWORD *)v6 + 1) = v7;
      DirectUI::Element::_PostEvent(v3, v6, 33784);
    }
  }
}
