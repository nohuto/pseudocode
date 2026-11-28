/*
 * XREFs of ??$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z @ 0x180294684
 * Callers:
 *     ?_InitializeDescription@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@_N@Z @ 0x180295184 (-_InitializeDescription@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@_N@Z.c)
 *     ?_SetupAppList@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1802953BC (-_SetupAppList@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     CSafeElementProxy::InvokeHelper__lambda_80c69f48724afa59190fadebbc055f5f___::DoInvoke @ 0x18036B540 (CSafeElementProxy--InvokeHelper__lambda_80c69f48724afa59190fadebbc055f5f___--DoInvoke.c)
 *     CSafeElementProxy::InvokeHelper__lambda_231467ff2526f4d368436814fc1c51f9___::DoInvoke @ 0x18036F710 (CSafeElementProxy--InvokeHelper__lambda_231467ff2526f4d368436814fc1c51f9___--DoInvoke.c)
 *     _lambda_e2a7f214ad1e4e4af682e726bc98b208_::operator() @ 0x180392C8C (_lambda_e2a7f214ad1e4e4af682e726bc98b208_--operator().c)
 *     CSafeElementProxy::InvokeHelper__lambda_e9c2a0584870964518fcf8f60b761bc6___::DoInvoke @ 0x180393260 (CSafeElementProxy--InvokeHelper__lambda_e9c2a0584870964518fcf8f60b761bc6___--DoInvoke.c)
 *     CSafeElementProxy::InvokeHelper__lambda_547110194625afb30e1346eed892b91c___::DoInvoke @ 0x18043D030 (CSafeElementProxy--InvokeHelper__lambda_547110194625afb30e1346eed892b91c___--DoInvoke.c)
 *     CSafeElementProxy::InvokeHelper__lambda_d64d5e6a18ed7a1216b0efbe524ddaa3___::DoInvoke @ 0x18043D0A0 (CSafeElementProxy--InvokeHelper__lambda_d64d5e6a18ed7a1216b0efbe524ddaa3___--DoInvoke.c)
 * Callees:
 *     ??$element_cast@VFlowUIBase@@@@YAPEAVFlowUIBase@@PEAVElement@DirectUI@@@Z @ 0x1802946FC (--$element_cast@VFlowUIBase@@@@YAPEAVFlowUIBase@@PEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall ElementCast<DirectUI::Element>(__int64 a1, __int64 *a2)
{
  __int64 v3; // rax

  v3 = element_cast<FlowUIBase>();
  *a2 = v3;
  return v3 == 0 ? 0x80004005 : 0;
}
