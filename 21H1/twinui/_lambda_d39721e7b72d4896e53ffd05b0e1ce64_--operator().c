/*
 * XREFs of _lambda_d39721e7b72d4896e53ffd05b0e1ce64_::operator() @ 0x1013D279
 * Callers:
 *     wil::details::ScopeExitFn__lambda_d39721e7b72d4896e53ffd05b0e1ce64___::_ScopeExitFn__lambda_d39721e7b72d4896e53ffd05b0e1ce64___ @ 0x1013CEFB (wil--details--ScopeExitFn__lambda_d39721e7b72d4896e53ffd05b0e1ce64___--_ScopeExitFn__lambda_d397.c)
 *     _lambda_6afb4a30d0f66bbbdbc1773a00421ee1_::operator() @ 0x1013CF8C (_lambda_6afb4a30d0f66bbbdbc1773a00421ee1_--operator().c)
 *     wil::details::ScopeExitFn__lambda_d34d9023132aea8403b57cab5d1e02f5___::_ScopeExitFn__lambda_d34d9023132aea8403b57cab5d1e02f5___ @ 0x1025C746 (wil--details--ScopeExitFn__lambda_d34d9023132aea8403b57cab5d1e02f5___--_ScopeExitFn__lambda_d34d.c)
 *     ?WaitForWindowReadyForPresentation@CSingleViewShellExperience@@AAEJW4ShowOptions@1@@Z @ 0x1025F347 (-WaitForWindowReadyForPresentation@CSingleViewShellExperience@@AAEJW4ShowOptions@1@@Z.c)
 * Callees:
 *     ?Stop@WaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@QAEXPBG0@Z @ 0x1025E72D (-Stop@WaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@QAEXPBG0@Z.c)
 */

void __thiscall lambda_d39721e7b72d4896e53ffd05b0e1ce64_::operator()(int this)
{
  const unsigned __int16 *StringRawBuffer; // esi
  const unsigned __int16 *v3; // eax

  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(*(HSTRING *)(*(_DWORD *)(this + 4) + 8), 0);
  v3 = (const unsigned __int16 *)WindowsGetStringRawBuffer(*(HSTRING *)(*(_DWORD *)(this + 4) + 4), 0);
  SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation::Stop(
    *(SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation **)this,
    v3,
    StringRawBuffer);
}
