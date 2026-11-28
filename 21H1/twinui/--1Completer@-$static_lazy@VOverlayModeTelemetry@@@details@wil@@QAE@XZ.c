/*
 * XREFs of ??1Completer@?$static_lazy@VOverlayModeTelemetry@@@details@wil@@QAE@XZ @ 0x101EA4BB
 * Callers:
 *     ?get@?$static_lazy@VOverlayModeTelemetry@@@details@wil@@QAEPAVOverlayModeTelemetry@@P6AXXZ@Z @ 0x101EE42D (-get@-$static_lazy@VOverlayModeTelemetry@@@details@wil@@QAEPAVOverlayModeTelemetry@@P6AXXZ@Z.c)
 *     ?get@?$static_lazy@VEdgeTelemetry@@@details@wil@@QAEPAVEdgeTelemetry@@P6AXXZ@Z @ 0x10234F73 (-get@-$static_lazy@VEdgeTelemetry@@@details@wil@@QAEPAVEdgeTelemetry@@P6AXXZ@Z.c)
 *     ?get@?$static_lazy@VEnterpriseChromeTelemetry@EnterpriseChrome@@@details@wil@@QAEPAVEnterpriseChromeTelemetry@EnterpriseChrome@@P6AXXZ@Z @ 0x1023EC70 (-get@-$static_lazy@VEnterpriseChromeTelemetry@EnterpriseChrome@@@details@wil@@QAEPAVEnterpriseCh.c)
 *     ?get@?$static_lazy@VCSnapComponentTelemetry@@@details@wil@@QAEPAVCSnapComponentTelemetry@@P6AXXZ@Z @ 0x10387979 (-get@-$static_lazy@VCSnapComponentTelemetry@@@details@wil@@QAEPAVCSnapComponentTelemetry@@P6AXXZ.c)
 *     ?get@?$static_lazy@VTouchPadGestureTelemetryImpl@@@details@wil@@QAEPAVTouchPadGestureTelemetryImpl@@P6AXXZ@Z @ 0x103BA1B5 (-get@-$static_lazy@VTouchPadGestureTelemetryImpl@@@details@wil@@QAEPAVTouchPadGestureTelemetryIm.c)
 *     ?get@?$static_lazy@VChromeControlsTelemetryImpl@@@details@wil@@QAEPAVChromeControlsTelemetryImpl@@P6AXXZ@Z @ 0x103EC4CC (-get@-$static_lazy@VChromeControlsTelemetryImpl@@@details@wil@@QAEPAVChromeControlsTelemetryImpl.c)
 * Callees:
 *     ?Instance@WindowManagementLogging@@KGPAV1@XZ @ 0x100ADCD4 (-Instance@WindowManagementLogging@@KGPAV1@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

BOOL __thiscall wil::details::static_lazy<OverlayModeTelemetry>::Completer::~Completer(int this)
{
  DWORD v2; // edx
  LPINIT_ONCE v3; // edi
  _RTL_RUN_ONCE v4; // eax

  v2 = *(_DWORD *)(this + 4);
  if ( !v2 )
  {
    v3 = *(LPINIT_ONCE *)this;
    v3[2].Ptr = *(PVOID *)((char *)WindowManagementLogging::Instance() + 4);
    v4.Ptr = v3[1].Ptr;
    LOBYTE(v3[3].Ptr) = 0;
    v3[4].Ptr = (PVOID)1;
    (*((void (__thiscall **)(LPINIT_ONCE))v4.Ptr + 1))(v3 + 1);
    v2 = *(_DWORD *)(this + 4);
  }
  return InitOnceComplete(*(LPINIT_ONCE *)this, v2, (LPVOID)(*(_DWORD *)this + 4));
}
