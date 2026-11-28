/*
 * XREFs of ?GetCompactOverlayExpandedSizeConstraintsForMonitor@CompactOverlayPositioner@@AAEJPAUIImmersiveMonitor@@PAUtagSIZE@@11@Z @ 0x101EB7BD
 * Callers:
 *     ?ApplyStyleToView@CompactOverlayPositioner@@AAEJPAUIImmersiveMonitor@@PAUIApplicationView@@W4ViewStyleFlags@@PAUtagRECT@@@Z @ 0x101EA759 (-ApplyStyleToView@CompactOverlayPositioner@@AAEJPAUIImmersiveMonitor@@PAUIApplicationView@@W4Vie.c)
 *     ?ResizeToMonitorConstraints@CompactOverlayPositioner@@AAEJPAUIImmersiveMonitor@@PAUtagSIZE@@W4CompactOverlaySizeConstraints@ViewModePreferencesHelpers@@@Z @ 0x101ED38F (-ResizeToMonitorConstraints@CompactOverlayPositioner@@AAEJPAUIImmersiveMonitor@@PAUtagSIZE@@W4Co.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void *__thiscall CompactOverlayPositioner::GetCompactOverlayExpandedSizeConstraintsForMonitor(
        CompactOverlayPositioner *this,
        struct IImmersiveMonitor *a2,
        struct tagSIZE *a3,
        struct tagSIZE *a4,
        struct tagSIZE *a5)
{
  int v5; // eax
  void *v6; // eax
  void *v7; // esi
  void *result; // eax
  LONG v9; // ecx
  unsigned int v10; // [esp+0h] [ebp-28h]
  const char *v11; // [esp+4h] [ebp-24h]
  int v12; // [esp+8h] [ebp-20h]
  int v13; // [esp+14h] [ebp-14h] BYREF
  int v14; // [esp+18h] [ebp-10h]
  int v15; // [esp+1Ch] [ebp-Ch]
  int v16; // [esp+20h] [ebp-8h]
  int retaddr; // [esp+2Ch] [ebp+4h]

  v13 = 0;
  v14 = 0;
  a3->cx = 0;
  a3->cy = 0;
  a4->cx = 0;
  a4->cy = 0;
  a5->cx = 0;
  a5->cy = 0;
  v5 = *(_DWORD *)a2;
  v15 = 0;
  v16 = 0;
  v6 = (void *)(*(int (__thiscall **)(_DWORD, struct IImmersiveMonitor *, int *))(v5 + 36))(
                 *(_DWORD *)(v5 + 36),
                 a2,
                 &v13);
  v7 = v6;
  if ( (int)v6 >= 0 )
  {
    a3->cx = 30;
    a3->cy = 30;
    a4->cx = 700;
    a4->cy = 700;
    v9 = 4 * (v15 - v13) / 5;
    a5->cy = 4 * (v16 - v14) / 5;
    result = 0;
    a5->cx = v9;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      923,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      v6,
      v10,
      v11,
      v12);
    return v7;
  }
  return result;
}
