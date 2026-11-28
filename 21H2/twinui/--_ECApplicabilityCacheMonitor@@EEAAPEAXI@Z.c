/*
 * XREFs of ??_ECApplicabilityCacheMonitor@@EEAAPEAXI@Z @ 0x18014BD40
 * Callers:
 *     <none>
 * Callees:
 *     ?delete_event_watcher_state@details@wil@@YAXPEAUevent_watcher_state@12@@Z @ 0x18014BE7C (-delete_event_watcher_state@details@wil@@YAXPEAUevent_watcher_state@12@@Z.c)
 */

// Hidden C++ exception states: #wind=1
CApplicabilityCacheMonitor *__fastcall CApplicabilityCacheMonitor::`vector deleting destructor'(
        CApplicabilityCacheMonitor *this,
        struct wil::details::event_watcher_state *a2)
{
  char v2; // di
  __int64 v4; // rcx
  wil::details *v5; // rcx

  v2 = (char)a2;
  *(_QWORD *)this = &CApplicabilityCacheMonitor::`vftable';
  v4 = *((_QWORD *)this + 3);
  if ( v4 )
    UnregisterScaleChangeEvent(v4);
  v5 = (wil::details *)*((_QWORD *)this + 2);
  if ( v5 )
    wil::details::delete_event_watcher_state(v5, a2);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
