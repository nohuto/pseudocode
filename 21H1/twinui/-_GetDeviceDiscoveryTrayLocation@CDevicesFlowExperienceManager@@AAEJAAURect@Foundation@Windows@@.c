/*
 * XREFs of ?_GetDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AAEJAAURect@Foundation@Windows@@@Z @ 0x1024350F
 * Callers:
 *     _lambda_eaf83b6d0c1b22ba5cc8527d803a3c59_::operator() @ 0x10135503 (_lambda_eaf83b6d0c1b22ba5cc8527d803a3c59_--operator().c)
 *     ?ShowFlyout@CDevicesFlowExperienceManager@@UAGJXZ @ 0x102433C0 (-ShowFlyout@CDevicesFlowExperienceManager@@UAGJXZ.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     InitDPI @ 0x103E1199 (InitDPI.c)
 */

int __thiscall CDevicesFlowExperienceManager::_GetDeviceDiscoveryTrayLocation(
        CDevicesFlowExperienceManager *this,
        struct Windows::Foundation::Rect *a2)
{
  HMONITOR v2; // ebx
  int result; // eax
  int v4; // eax
  int v5; // eax
  float *v6; // ecx
  double v7; // st7
  void *v8; // [esp+0h] [ebp-64h]
  unsigned int v9; // [esp+4h] [ebp-60h]
  const char *v10; // [esp+8h] [ebp-5Ch]
  LONG top; // [esp+14h] [ebp-50h]
  LONG right; // [esp+18h] [ebp-4Ch]
  LONG bottom; // [esp+1Ch] [ebp-48h]
  int nNumerator; // [esp+20h] [ebp-44h] BYREF
  int v15; // [esp+24h] [ebp-40h] BYREF
  float *v16; // [esp+28h] [ebp-3Ch]
  tagMONITORINFO mi; // [esp+2Ch] [ebp-38h] BYREF
  int v18; // [esp+60h] [ebp-4h]
  int retaddr; // [esp+68h] [ebp+4h]

  v16 = (float *)a2;
  v2 = MonitorFromPoint(0LL, 0);
  if ( v2 == (HMONITOR)-1 )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
             v8,
             v9,
             v10);
  mi.cbSize = 40;
  memset(&mi.rcMonitor, 0, 0x24u);
  if ( !GetMonitorInfoW(v2, &mi) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
             v8,
             v9,
             v10);
  top = mi.rcWork.top;
  right = mi.rcWork.right;
  bottom = mi.rcWork.bottom;
  v18 = 0;
  if ( v2 && (int)GetDpiForMonitor(v2, 0, &nNumerator, &v15) >= 0 )
  {
    v4 = nNumerator;
  }
  else
  {
    InitDPI();
    v4 = dword_1043B940;
  }
  v18 = -1;
  v5 = MulDiv(360, v4, 96);
  v6 = v16;
  v15 = v5;
  *v16 = (float)(unsigned int)(right - v5);
  v6[1] = (float)top;
  v7 = (double)v15;
  if ( v5 < 0 )
    v7 = v7 + 4294967300.0;
  v6[2] = v7;
  result = 0;
  v6[3] = (float)(bottom - top);
  return result;
}
