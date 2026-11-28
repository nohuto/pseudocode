/*
 * XREFs of ?UpdateFullscreenStatus@FullscreenEventListener@@AAEJXZ @ 0x100D518B
 * Callers:
 *     ?OnRudeWindowStateChange@FullscreenEventListener@@UAGJW4RudeWindowStateChangeFlags@@PAUHWND__@@@Z @ 0x100D4D80 (-OnRudeWindowStateChange@FullscreenEventListener@@UAGJW4RudeWindowStateChangeFlags@@PAUHWND__@@@.c)
 *     ?FullScreenVisibilityChanged@FullscreenEventListener@@UAGJH@Z @ 0x101E9A00 (-FullScreenVisibilityChanged@FullscreenEventListener@@UAGJH@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?SetFullscreenForMonitor@CompactOverlayManager@@QAEJPAUIImmersiveMonitor@@_N@Z @ 0x100D54F2 (-SetFullscreenForMonitor@CompactOverlayManager@@QAEJPAUIImmersiveMonitor@@_N@Z.c)
 *     ?IsMonitorRude@CRudeWindowManager@@UAGJPAH@Z @ 0x100E45F0 (-IsMonitorRude@CRudeWindowManager@@UAGJPAH@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall FullscreenEventListener::UpdateFullscreenStatus(FullscreenEventListener *this)
{
  CRudeWindowManager *v2; // ecx
  int (__stdcall *v3)(CRudeWindowManager *__hidden, int *); // esi
  int IsMonitorRude; // eax
  void *v5; // esi
  bool v6; // al
  unsigned int v8; // [esp+0h] [ebp-Ch]
  const char *v9; // [esp+4h] [ebp-8h]
  int v10; // [esp+8h] [ebp-4h] BYREF

  v2 = (CRudeWindowManager *)*((_DWORD *)this + 6);
  v3 = *(int (__stdcall **)(CRudeWindowManager *__hidden, int *))(*(_DWORD *)v2 + 20);
  if ( v3 == CRudeWindowManager::IsMonitorRude )
    IsMonitorRude = CRudeWindowManager::IsMonitorRude(v2, &v10);
  else
    IsMonitorRude = ((int (__thiscall *)(int (__stdcall *)(CRudeWindowManager *__hidden, int *), CRudeWindowManager *, int *))v3)(
                      v3,
                      v2,
                      &v10);
  v5 = (void *)IsMonitorRude;
  if ( IsMonitorRude >= 0 )
  {
    v6 = v10 || *((_BYTE *)this + 192);
    v5 = (void *)CompactOverlayManager::SetFullscreenForMonitor(
                   *((CompactOverlayManager **)this + 4),
                   *((struct IImmersiveMonitor **)this + 5),
                   v6);
    if ( (int)v5 >= 0 )
      return 0;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
    v5,
    v8,
    v9,
    v10);
  return v5;
}
