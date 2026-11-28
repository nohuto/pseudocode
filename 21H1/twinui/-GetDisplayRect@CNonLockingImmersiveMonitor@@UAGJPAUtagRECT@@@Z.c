/*
 * XREFs of ?GetDisplayRect@CNonLockingImmersiveMonitor@@UAGJPAUtagRECT@@@Z @ 0x101032F0
 * Callers:
 *     ?_Initialize@CLayoutManager@@AAEJPAUIServiceProvider@@@Z @ 0x100FBD89 (-_Initialize@CLayoutManager@@AAEJPAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@CEdgeUiManager@@UAGJPAUIServiceProvider@@@Z @ 0x10102BF0 (-SubscribeToServices@CEdgeUiManager@@UAGJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?GetDisplayRectNoLock@CImmersiveMonitor@@EAGJPAUtagRECT@@@Z @ 0x100AB170 (-GetDisplayRectNoLock@CImmersiveMonitor@@EAGJPAUtagRECT@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CNonLockingImmersiveMonitor::GetDisplayRect(CNonLockingImmersiveMonitor *this, LPRECT lprc)
{
  CImmersiveMonitor *v2; // ecx
  int (__stdcall *v3)(CImmersiveMonitor *, LPRECT); // esi

  v2 = (CImmersiveMonitor *)*((_DWORD *)this + 1);
  v3 = *(int (__stdcall **)(CImmersiveMonitor *, LPRECT))(*(_DWORD *)v2 + 80);
  if ( v3 == CImmersiveMonitor::GetDisplayRectNoLock )
    return CImmersiveMonitor::GetDisplayRectNoLock(v2, lprc);
  else
    return ((int (__thiscall *)(_DWORD, CImmersiveMonitor *, LPRECT))v3)(*(_DWORD *)(*(_DWORD *)v2 + 80), v2, lprc);
}
