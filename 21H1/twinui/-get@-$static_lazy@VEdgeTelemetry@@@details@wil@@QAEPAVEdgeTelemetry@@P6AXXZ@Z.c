/*
 * XREFs of ?get@?$static_lazy@VEdgeTelemetry@@@details@wil@@QAEPAVEdgeTelemetry@@P6AXXZ@Z @ 0x10234F73
 * Callers:
 *     ??$EdgeUiAutoHideImmuneWorkAreaUnavailable@$$V@EdgeTelemetry@@SGXXZ @ 0x102327B5 (--$EdgeUiAutoHideImmuneWorkAreaUnavailable@$$V@EdgeTelemetry@@SGXXZ.c)
 *     ??$EdgeUiInvoked@AAW4EDGEUI_INDEX@@W4RAW_INPUT_TYPE@@@EdgeTelemetry@@SGXAAW4EDGEUI_INDEX@@$$QAW4RAW_INPUT_TYPE@@@Z @ 0x102327E9 (--$EdgeUiInvoked@AAW4EDGEUI_INDEX@@W4RAW_INPUT_TYPE@@@EdgeTelemetry@@SGXAAW4EDGEUI_INDEX@@$$QAW4.c)
 *     ?_AcquireTouchInvokerForEdge@CEdgeUiManager@@AAEJW4EDGEUI_INDEX@@PAPAUIEdgeUiTouchInvocation@@@Z @ 0x10234637 (-_AcquireTouchInvokerForEdge@CEdgeUiManager@@AAEJW4EDGEUI_INDEX@@PAPAUIEdgeUiTouchInvocation@@@Z.c)
 *     ??$EdgeUiInvokeTaskbar@AAW4RAW_INPUT_TYPE@@@EdgeTelemetry@@SGXAAW4RAW_INPUT_TYPE@@@Z @ 0x10237539 (--$EdgeUiInvokeTaskbar@AAW4RAW_INPUT_TYPE@@@EdgeTelemetry@@SGXAAW4RAW_INPUT_TYPE@@@Z.c)
 *     ??$EdgeUiInvokeTitleBar@AAW4RAW_INPUT_TYPE@@@EdgeTelemetry@@SGXAAW4RAW_INPUT_TYPE@@@Z @ 0x10237572 (--$EdgeUiInvokeTitleBar@AAW4RAW_INPUT_TYPE@@@EdgeTelemetry@@SGXAAW4RAW_INPUT_TYPE@@@Z.c)
 * Callees:
 *     ??0TraceLoggingProvider@wil@@IAE@XZ @ 0x100CF5F6 (--0TraceLoggingProvider@wil@@IAE@XZ.c)
 *     _atexit @ 0x10126737 (_atexit.c)
 *     ??1Completer@?$static_lazy@VOverlayModeTelemetry@@@details@wil@@QAE@XZ @ 0x101EA4BB (--1Completer@-$static_lazy@VOverlayModeTelemetry@@@details@wil@@QAE@XZ.c)
 */

LPVOID __stdcall wil::details::static_lazy<EdgeTelemetry>::get(void (__cdecl *a1)())
{
  _DWORD v2[2]; // [esp+4h] [ebp-10h] BYREF
  BOOL fPending; // [esp+Ch] [ebp-8h] BYREF
  LPVOID Context; // [esp+10h] [ebp-4h] BYREF

  Context = 0;
  if ( InitOnceBeginInitialize(&`EdgeTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    v2[0] = &`EdgeTelemetry::Instance'::`2'::wrapper;
    Context = dword_1043FD1C;
    wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)dword_1043FD1C);
    dword_1043FD1C[0] = &ImmersiveIconsLogging::`vftable';
    atexit(a1);
    v2[1] = 0;
    wil::details::static_lazy<OverlayModeTelemetry>::Completer::~Completer((int)v2);
  }
  return Context;
}
