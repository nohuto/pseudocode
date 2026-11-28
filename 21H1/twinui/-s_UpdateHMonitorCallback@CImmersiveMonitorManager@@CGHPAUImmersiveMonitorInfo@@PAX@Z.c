/*
 * XREFs of ?s_UpdateHMonitorCallback@CImmersiveMonitorManager@@CGHPAUImmersiveMonitorInfo@@PAX@Z @ 0x100CEB60
 * Callers:
 *     _DPA_EnumCallback@12 @ 0x100CE9D0 (_DPA_EnumCallback@12.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __stdcall CImmersiveMonitorManager::s_UpdateHMonitorCallback(RECT *p, HMONITOR pData)
{
  tagMONITORINFO mi; // [esp+10h] [ebp-70h] BYREF

  mi.cbSize = 104;
  if ( GetMonitorInfoW(pData, &mi) && EqualRect(&mi.rcMonitor, p + 2) )
  {
    if ( (HMONITOR)p->left != pData )
    {
      p[1].top |= 2u;
      p[1].right |= 8u;
      p->left = (LONG)pData;
    }
    if ( !EqualRect(&mi.rcWork, p + 3) )
    {
      p[3] = mi.rcWork;
      p[1].top |= 2u;
      p[1].right |= 0x10u;
    }
    SystemParametersInfoW(0xA3u, 1u, &p[2], 0);
  }
  return 1;
}
