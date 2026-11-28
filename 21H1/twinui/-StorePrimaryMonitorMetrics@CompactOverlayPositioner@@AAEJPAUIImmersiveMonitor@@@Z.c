/*
 * XREFs of ?StorePrimaryMonitorMetrics@CompactOverlayPositioner@@AAEJPAUIImmersiveMonitor@@@Z @ 0x1011E046
 * Callers:
 *     ?SubscribeToServices@CompactOverlayPositioner@@UAGJPAUIServiceProvider@@@Z @ 0x1011DE30 (-SubscribeToServices@CompactOverlayPositioner@@UAGJPAUIServiceProvider@@@Z.c)
 *     ?MonitorAdded@CompactOverlayPositioner@@UAGJPAUIImmersiveMonitor@@@Z @ 0x101EC470 (-MonitorAdded@CompactOverlayPositioner@@UAGJPAUIImmersiveMonitor@@@Z.c)
 *     ?MonitorRemoved@CompactOverlayPositioner@@UAGJPAUIImmersiveMonitor@@0@Z @ 0x101EC650 (-MonitorRemoved@CompactOverlayPositioner@@UAGJPAUIImmersiveMonitor@@0@Z.c)
 * Callees:
 *     ?GetEffectiveDpi@CImmersiveMonitor@@EAGJPAI0@Z @ 0x100A7920 (-GetEffectiveDpi@CImmersiveMonitor@@EAGJPAI0@Z.c)
 *     ?GetDisplayRect@CImmersiveMonitor@@EAGJPAUtagRECT@@@Z @ 0x100AB140 (-GetDisplayRect@CImmersiveMonitor@@EAGJPAUtagRECT@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __thiscall CompactOverlayPositioner::StorePrimaryMonitorMetrics(
        CompactOverlayPositioner *this,
        struct IImmersiveMonitor *a2)
{
  int (__stdcall *v3)(CImmersiveMonitor *, LPRECT); // edi
  int result; // eax
  LONG v5; // eax
  int (__stdcall *v6)(CImmersiveMonitor *, unsigned int *, unsigned int *); // edi
  unsigned int *v7; // [esp-8h] [ebp-2Ch]
  unsigned int v8; // [esp+Ch] [ebp-18h] BYREF
  tagRECT rc; // [esp+10h] [ebp-14h] BYREF

  memset(&rc, 0, sizeof(rc));
  v3 = *(int (__stdcall **)(CImmersiveMonitor *, LPRECT))(*(_DWORD *)a2 + 36);
  if ( v3 == CImmersiveMonitor::GetDisplayRect )
    result = CImmersiveMonitor::GetDisplayRect(a2, &rc);
  else
    result = ((int (__thiscall *)(int (__stdcall *)(CImmersiveMonitor *, LPRECT), struct IImmersiveMonitor *, tagRECT *))v3)(
               v3,
               a2,
               &rc);
  if ( result >= 0 )
  {
    v5 = rc.bottom - rc.top;
    *((_DWORD *)this + 27) = rc.right - rc.left;
    *((_DWORD *)this + 28) = v5;
    v6 = *(int (__stdcall **)(CImmersiveMonitor *, unsigned int *, unsigned int *))(*(_DWORD *)a2 + 56);
    v7 = (unsigned int *)((char *)this + 116);
    if ( v6 == CImmersiveMonitor::GetEffectiveDpi )
      result = CImmersiveMonitor::GetEffectiveDpi(a2, v7, &v8);
    else
      result = ((int (__thiscall *)(int (__stdcall *)(CImmersiveMonitor *, unsigned int *, unsigned int *), struct IImmersiveMonitor *, unsigned int *, unsigned int *))v6)(
                 v6,
                 a2,
                 v7,
                 &v8);
    if ( result >= 0 )
      return 0;
  }
  return result;
}
