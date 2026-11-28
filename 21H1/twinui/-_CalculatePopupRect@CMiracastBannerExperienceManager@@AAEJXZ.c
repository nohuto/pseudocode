/*
 * XREFs of ?_CalculatePopupRect@CMiracastBannerExperienceManager@@AAEJXZ @ 0x10245495
 * Callers:
 *     ?DisplaySettingsChange@CMiracastBannerExperienceManager@@UAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x10244370 (-DisplaySettingsChange@CMiracastBannerExperienceManager@@UAGJPAUIImmersiveMonitor@@W4IMMERSIVE_M.c)
 *     ?ShowFlyout@CMiracastBannerExperienceManager@@UAGJXZ @ 0x102453C0 (-ShowFlyout@CMiracastBannerExperienceManager@@UAGJXZ.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?Instance@SingleViewExperienceLogging@@KGPAV1@XZ @ 0x100CB264 (-Instance@SingleViewExperienceLogging@@KGPAV1@XZ.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __ftol2_sse @ 0x10153DB1 (__ftol2_sse.c)
 *     ?ScaleRelativePixels@@YGHIM@Z @ 0x102452F4 (-ScaleRelativePixels@@YGHIM@Z.c)
 *     ?UnscalePhysicalPixels@@YGMIH@Z @ 0x1024545F (-UnscalePhysicalPixels@@YGMIH@Z.c)
 */

int __thiscall CMiracastBannerExperienceManager::_CalculatePopupRect(CMiracastBannerExperienceManager *this)
{
  _DWORD *v2; // eax
  HMONITOR v3; // edx
  int result; // eax
  LONG bottom; // ecx
  unsigned int *v6; // esi
  int v7; // eax
  int v8; // edx
  unsigned int v9; // ecx
  int ScaleFactorForMonitor; // eax
  int v11; // edi
  unsigned int v12; // esi
  int v13; // eax
  double v14; // st7
  int v15; // eax
  int v16; // ecx
  int v17; // ecx
  int v18; // eax
  int v19; // edx
  int v20; // edx
  int v21; // ecx
  void *v22; // [esp+4h] [ebp-80h]
  float v23; // [esp+4h] [ebp-80h]
  unsigned int v24; // [esp+8h] [ebp-7Ch]
  const char *v25; // [esp+Ch] [ebp-78h]
  LONG right; // [esp+1Ch] [ebp-68h]
  HMONITOR v27; // [esp+30h] [ebp-54h]
  float v28; // [esp+30h] [ebp-54h]
  float v29; // [esp+30h] [ebp-54h]
  int v30; // [esp+30h] [ebp-54h]
  tagMONITORINFO mi; // [esp+34h] [ebp-50h] BYREF
  _BYTE v32[36]; // [esp+5Ch] [ebp-28h] BYREF
  int retaddr; // [esp+88h] [ebp+4h]

  v2 = (_DWORD *)*((_DWORD *)SingleViewExperienceLogging::Instance() + 1);
  if ( *v2 > 5u )
    _tlgWriteTransfer_EventWriteTransfer(
      (int)v2,
      (unsigned __int8 *)byte_10054005,
      0,
      0,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v32);
  v3 = MonitorFromPoint(0LL, 1u);
  v27 = v3;
  if ( v3 == (HMONITOR)-1 )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\miracastbannerexperiencemanager.cpp",
             v22,
             v24,
             v25);
  mi.cbSize = 40;
  memset(&mi.rcMonitor, 0, 0x24u);
  if ( !GetMonitorInfoW(v3, &mi) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\miracastbannerexperiencemanager.cpp",
             v22,
             v24,
             v25);
  bottom = mi.rcMonitor.bottom;
  *((_DWORD *)this + 62) = mi.rcMonitor.right;
  *((_DWORD *)this + 63) = bottom;
  right = mi.rcMonitor.right;
  v6 = (unsigned int *)((char *)this + 264);
  if ( *((_DWORD *)this + 66) != 100 )
  {
    v7 = (int)UnscalePhysicalPixels(*v6, *((_DWORD *)this + 60));
    v8 = *((_DWORD *)this + 61);
    v9 = *v6;
    *((_DWORD *)this + 60) = v7;
    *((_DWORD *)this + 61) = (int)UnscalePhysicalPixels(v9, v8);
  }
  ScaleFactorForMonitor = GetScaleFactorForMonitor(v27, (char *)this + 264);
  v11 = *((_DWORD *)this + 60);
  if ( ScaleFactorForMonitor < 0 )
  {
    v30 = *((_DWORD *)this + 61);
  }
  else
  {
    v12 = *v6;
    v28 = (float)*((int *)this + 60);
    v13 = ScaleRelativePixels(v12, v28, *(float *)&v22);
    v14 = (double)*((int *)this + 61);
    v11 = v13;
    *((_DWORD *)this + 60) = v13;
    v29 = v14;
    v15 = ScaleRelativePixels(v12, v29, v23);
    *((_DWORD *)this + 61) = v15;
    v30 = v15;
    v16 = (int)(15 * v12) / 100;
    *((_DWORD *)this + 58) = v16;
    *((_DWORD *)this + 59) = v16;
    *((_DWORD *)this + 64) = (int)(104 * v12) / 100;
    *((_DWORD *)this + 65) = (int)(170 * v12) / 100;
    *((_DWORD *)this + 57) = (int)((double)v15 * *((double *)this + 21));
  }
  *((_DWORD *)this + 44) = right / 2 - v11 / 2;
  *((_DWORD *)this + 45) = 0;
  *((_DWORD *)this + 46) = v11 / 2 + right / 2;
  *((_DWORD *)this + 47) = v30;
  v17 = *((_DWORD *)this + 44);
  v18 = *((_DWORD *)this + 61);
  v19 = v17 + *((_DWORD *)this + 58);
  *((_DWORD *)this + 48) = v17;
  *((_DWORD *)this + 49) = 0;
  *((_DWORD *)this + 50) = v19;
  *((_DWORD *)this + 51) = v18;
  v20 = *((_DWORD *)this + 46);
  v21 = *((_DWORD *)this + 61);
  *((_DWORD *)this + 52) = v20 - *((_DWORD *)this + 59);
  result = 0;
  *((_DWORD *)this + 53) = 0;
  *((_DWORD *)this + 54) = v20;
  *((_DWORD *)this + 55) = v21;
  return result;
}
