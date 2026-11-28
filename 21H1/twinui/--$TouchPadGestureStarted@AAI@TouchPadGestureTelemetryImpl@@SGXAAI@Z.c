/*
 * XREFs of ??$TouchPadGestureStarted@AAI@TouchPadGestureTelemetryImpl@@SGXAAI@Z @ 0x103BA0BE
 * Callers:
 *     ?_StartGesture@TouchpadGestureHandler@@AAEXPBUInteractionContextOutputInfo@@HH@Z @ 0x103B9B47 (-_StartGesture@TouchpadGestureHandler@@AAEXPBUInteractionContextOutputInfo@@HH@Z.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z @ 0x100CD631 (-IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z.c)
 *     ?TouchPadGestureStarted_@TouchPadGestureTelemetryImpl@@QBEXI@Z @ 0x103BA135 (-TouchPadGestureStarted_@TouchPadGestureTelemetryImpl@@QBEXI@Z.c)
 *     ?get@?$static_lazy@VTouchPadGestureTelemetryImpl@@@details@wil@@QAEPAVTouchPadGestureTelemetryImpl@@P6AXXZ@Z @ 0x103BA1B5 (-get@-$static_lazy@VTouchPadGestureTelemetryImpl@@@details@wil@@QAEPAVTouchPadGestureTelemetryIm.c)
 */

void __thiscall TouchPadGestureTelemetryImpl::TouchPadGestureStarted<unsigned int &>(unsigned int *this)
{
  wil::TraceLoggingProvider *v2; // eax
  int v3; // ecx
  TouchPadGestureTelemetryImpl *v4; // ecx
  unsigned __int64 v5; // [esp-8h] [ebp-10h]

  v2 = (wil::TraceLoggingProvider *)wil::details::static_lazy<TouchPadGestureTelemetryImpl>::get(_lambda_1e18938c411a11f749b600414ef82cf5_::_lambda_invoker_cdecl_);
  HIDWORD(v5) = v3;
  LODWORD(v5) = v3;
  if ( wil::TraceLoggingProvider::IsEnabled_(v2, 0, v5) )
  {
    wil::details::static_lazy<TouchPadGestureTelemetryImpl>::get(_lambda_1e18938c411a11f749b600414ef82cf5_::_lambda_invoker_cdecl_);
    TouchPadGestureTelemetryImpl::TouchPadGestureStarted_(v4, *this);
  }
}
