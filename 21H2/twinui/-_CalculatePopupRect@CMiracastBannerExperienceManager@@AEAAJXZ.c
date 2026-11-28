/*
 * XREFs of ?_CalculatePopupRect@CMiracastBannerExperienceManager@@AEAAJXZ @ 0x180209B38
 * Callers:
 *     ?DisplaySettingsChange@CMiracastBannerExperienceManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180208660 (-DisplaySettingsChange@CMiracastBannerExperienceManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE.c)
 *     ?ShowFlyout@CMiracastBannerExperienceManager@@UEAAJXZ @ 0x180209A60 (-ShowFlyout@CMiracastBannerExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18002C7BC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x18003B3E0 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18012D4E8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall CMiracastBannerExperienceManager::_CalculatePopupRect(CMiracastBannerExperienceManager *this)
{
  _DWORD *v2; // rcx
  HMONITOR v3; // rsi
  const char *v4; // r9
  __int64 v5; // rdx
  __int64 result; // rax
  int *v7; // r14
  bool v8; // zf
  float v9; // xmm1_4
  float v10; // xmm0_4
  int ScaleFactorForMonitor; // eax
  int v12; // r11d
  int v13; // r9d
  float v14; // xmm1_4
  int v15; // r8d
  int v16; // r10d
  double v17; // xmm0_8
  int v18; // ecx
  int v19; // ecx
  int v20; // eax
  int v21; // edx
  int v22; // edx
  int v23; // ecx
  tagMONITORINFO mi; // [rsp+38h] [rbp-11h] BYREF
  RECT rcMonitor; // [rsp+60h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v2 = (_DWORD *)*((_QWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                               (__int64)this,
                               _lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)
                 + 1);
  if ( *v2 > 5u )
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v2,
      (unsigned __int8 *)dword_1804E4693,
      0LL,
      0LL,
      2u,
      (PEVENT_DATA_DESCRIPTOR)&rcMonitor);
  v3 = MonitorFromPoint(0LL, 1u);
  if ( v3 == (HMONITOR)-1LL )
  {
    v5 = 551LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v5,
             (__int64)"shell\\twinui\\experiencemanagers\\lib\\miracastbannerexperiencemanager.cpp",
             v4);
  }
  mi.cbSize = 40;
  memset(&mi.rcMonitor, 0, 36);
  if ( !GetMonitorInfoW(v3, &mi) )
  {
    v5 = 553LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v5,
             (__int64)"shell\\twinui\\experiencemanagers\\lib\\miracastbannerexperiencemanager.cpp",
             v4);
  }
  v7 = (int *)((char *)this + 360);
  rcMonitor = mi.rcMonitor;
  v8 = *((_DWORD *)this + 90) == 100;
  *((_QWORD *)this + 43) = __PAIR64__(
                             _mm_srli_si128(*(__m128i *)(&mi + 4), 8).m128i_u32[1],
                             _mm_cvtsi128_si32(_mm_srli_si128((__m128i)mi.rcMonitor, 8)));
  if ( !v8 )
  {
    v9 = (float)*v7;
    v10 = (float)*((int *)this + 85);
    *((_DWORD *)this + 84) = (int)(float)((float)((float)*((int *)this + 84) * 100.0) / v9);
    *((_DWORD *)this + 85) = (int)(float)((float)(v10 * 100.0) / v9);
  }
  ScaleFactorForMonitor = GetScaleFactorForMonitor(v3, (char *)this + 360);
  v12 = *((_DWORD *)this + 84);
  if ( ScaleFactorForMonitor < 0 )
  {
    v16 = *((_DWORD *)this + 85);
  }
  else
  {
    v13 = *v7;
    v14 = (float)*((int *)this + 85);
    v15 = 15 * *v7 / 100;
    *((_DWORD *)this + 82) = v15;
    *((_DWORD *)this + 83) = v15;
    *((_DWORD *)this + 88) = 104 * v13 / 100;
    v16 = (int)(float)((float)(v14 * (float)v13) / 100.0);
    *((_DWORD *)this + 85) = v16;
    v12 = (int)(float)((float)((float)v12 * (float)v13) / 100.0);
    *((_DWORD *)this + 84) = v12;
    v17 = (double)v16 * *((double *)this + 33);
    *((_DWORD *)this + 89) = 170 * v13 / 100;
    *((_DWORD *)this + 81) = (int)v17;
  }
  v18 = v12 / 2 + rcMonitor.right / 2;
  *((_DWORD *)this + 68) = rcMonitor.right / 2 - v12 / 2;
  *((_DWORD *)this + 69) = 0;
  *((_DWORD *)this + 70) = v18;
  *((_DWORD *)this + 71) = v16;
  v19 = *((_DWORD *)this + 68);
  v20 = *((_DWORD *)this + 85);
  v21 = v19 + *((_DWORD *)this + 82);
  *((_DWORD *)this + 72) = v19;
  *((_DWORD *)this + 73) = 0;
  *((_DWORD *)this + 74) = v21;
  *((_DWORD *)this + 75) = v20;
  v22 = *((_DWORD *)this + 70);
  v23 = *((_DWORD *)this + 85);
  *((_DWORD *)this + 76) = v22 - *((_DWORD *)this + 83);
  *((_DWORD *)this + 77) = 0;
  *((_DWORD *)this + 78) = v22;
  result = 0LL;
  *((_DWORD *)this + 79) = v23;
  return result;
}
