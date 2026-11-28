/*
 * XREFs of ?_DisconnectDisplayIfNeeded@CProjectionManager@@AAEJPAUIProjectionContext@@@Z @ 0x1034248A
 * Callers:
 *     ?_DoStopProjecting@CProjectionManager@@AAEJPAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z @ 0x1034353C (-_DoStopProjecting@CProjectionManager@@AAEJPAUIImmersiveApplication@@0W4StopProjectionReason@1@@.c)
 * Callees:
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QAEPAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x100CB4CD (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QAEPAVProjectionManagerTelemetry@@.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QAAXPBGZZ @ 0x100CBF52 (-TraceDbgMsg_@ProjectionManagerTelemetry@@QAAXPBGZZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z @ 0x100CD631 (-IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?DisconnectDisplay@@YGJPAUHSTRING__@@K@Z @ 0x103EE203 (-DisconnectDisplay@@YGJPAUHSTRING__@@K@Z.c)
 */

void *__thiscall CProjectionManager::_DisconnectDisplayIfNeeded(
        CProjectionManager *this,
        struct IProjectionContext *a2)
{
  const WCHAR *v2; // esi
  wil::TraceLoggingProvider *v3; // eax
  int v4; // ecx
  ProjectionManagerTelemetry *v5; // eax
  HWND v6; // eax
  void *v7; // eax
  void *v8; // esi
  unsigned __int64 v10; // [esp-8h] [ebp-38h]
  const unsigned __int16 *v11; // [esp+0h] [ebp-30h]
  HSTRING v12; // [esp+0h] [ebp-30h]
  unsigned int v13; // [esp+0h] [ebp-30h]
  unsigned __int16 **v14; // [esp+4h] [ebp-2Ch]
  unsigned int v15; // [esp+4h] [ebp-2Ch]
  const char *v16; // [esp+4h] [ebp-2Ch]
  int v17; // [esp+8h] [ebp-28h]
  const unsigned __int16 *v18; // [esp+10h] [ebp-20h] BYREF
  HSTRING_HEADER v19; // [esp+14h] [ebp-1Ch] BYREF
  int retaddr; // [esp+34h] [ebp+4h]

  v2 = (const WCHAR *)(*(int (__thiscall **)(_DWORD, struct IProjectionContext *))(*(_DWORD *)a2 + 24))(
                        *(_DWORD *)(*(_DWORD *)a2 + 24),
                        a2);
  v18 = (const unsigned __int16 *)v2;
  v3 = (wil::TraceLoggingProvider *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(_lambda_754638793b23808b5178d8cbe01508a6_::_lambda_invoker_cdecl_);
  HIDWORD(v10) = v4;
  LODWORD(v10) = v4;
  if ( wil::TraceLoggingProvider::IsEnabled_(v3, 0, v10) )
  {
    v5 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(_lambda_754638793b23808b5178d8cbe01508a6_::_lambda_invoker_cdecl_);
    ProjectionManagerTelemetry::TraceDbgMsg_(
      v5,
      L"CProjectionManager::_DisconnectDisplayIfNeeded DisconnectOnStop:%ls",
      v2);
  }
  if ( !v2 )
    return 0;
  v6 = (HWND)(*(int (__thiscall **)(_DWORD, struct IProjectionContext *))(*(_DWORD *)a2 + 32))(
               *(_DWORD *)(*(_DWORD *)a2 + 32),
               a2);
  GetWindowThreadProcessId(v6, 0);
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v19, (PCWSTR *)&v18, v18, v11, v14);
  v7 = (void *)DisconnectDisplay(v12, v15);
  v8 = v7;
  if ( (int)v7 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    1688,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
    v7,
    v13,
    v16,
    v17);
  return v8;
}
