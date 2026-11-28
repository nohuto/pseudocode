/*
 * XREFs of ??1CApplicabilityCacheMonitor@@EAE@XZ @ 0x101B40F5
 * Callers:
 *     ??_ECApplicabilityCacheMonitor@@EAEPAXI@Z @ 0x101B4150 (--_ECApplicabilityCacheMonitor@@EAEPAXI@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?delete_event_watcher_state@details@wil@@YGXPAUevent_watcher_state@12@@Z @ 0x101B41D3 (-delete_event_watcher_state@details@wil@@YGXPAUevent_watcher_state@12@@Z.c)
 */

void __thiscall CApplicabilityCacheMonitor::~CApplicabilityCacheMonitor(CApplicabilityCacheMonitor *this)
{
  bool v2; // zf
  struct wil::details::event_watcher_state *v3; // [esp+0h] [ebp-1Ch]

  v2 = *((_DWORD *)this + 4) == 0;
  *(_DWORD *)this = &CApplicabilityCacheMonitor::`vftable';
  if ( !v2 )
    UnregisterScaleChangeEvent(*((_DWORD *)this + 4));
  if ( *((_DWORD *)this + 3) )
    wil::details::delete_event_watcher_state(*((wil::details **)this + 3), v3);
  *((_DWORD *)this + 2) = -1073741823;
}
