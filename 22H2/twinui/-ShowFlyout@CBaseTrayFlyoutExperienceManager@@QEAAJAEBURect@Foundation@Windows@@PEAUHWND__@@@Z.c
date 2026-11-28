/*
 * XREFs of ?ShowFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJAEBURect@Foundation@Windows@@PEAUHWND__@@@Z @ 0x180229034
 * Callers:
 *     ?ShowFlyout@CDevicesFlowExperienceManager@@UEAAJXZ @ 0x180203110 (-ShowFlyout@CDevicesFlowExperienceManager@@UEAAJXZ.c)
 *     ?ShowFlyout@CNetworkExperienceManager@@UEAAJURect@Foundation@Windows@@_K@Z @ 0x1802093D0 (-ShowFlyout@CNetworkExperienceManager@@UEAAJURect@Foundation@Windows@@_K@Z.c)
 *     ?ShowFlyout@CTrayBatteryFlyoutExperienceManager@@UEAAJURect@Foundation@Windows@@@Z @ 0x180225280 (-ShowFlyout@CTrayBatteryFlyoutExperienceManager@@UEAAJURect@Foundation@Windows@@@Z.c)
 *     ?ShowFlyout@CTrayClockFlyoutExperienceManager@@UEAAJURect@Foundation@Windows@@@Z @ 0x180225670 (-ShowFlyout@CTrayClockFlyoutExperienceManager@@UEAAJURect@Foundation@Windows@@@Z.c)
 *     ?ShowFlyout@CTrayMtcUvcFlyoutExperienceManager@@UEAAJURect@Foundation@Windows@@@Z @ 0x180225B40 (-ShowFlyout@CTrayMtcUvcFlyoutExperienceManager@@UEAAJURect@Foundation@Windows@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18002C42C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x18003B050 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     ?SetTrayItemRect@CBaseTrayFlyoutExperienceManager@@IEAAJAEBURect@Foundation@Windows@@@Z @ 0x180228E50 (-SetTrayItemRect@CBaseTrayFlyoutExperienceManager@@IEAAJAEBURect@Foundation@Windows@@@Z.c)
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x18022E93C (-Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z.c)
 */

__int64 __fastcall CBaseTrayFlyoutExperienceManager::ShowFlyout(
        CBaseTrayFlyoutExperienceManager *this,
        const struct Windows::Foundation::Rect *a2,
        HWND a3)
{
  _DWORD *v6; // rcx
  int v7; // eax
  unsigned int v8; // edi
  _BYTE v10[32]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v6 = (_DWORD *)*((_QWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                               (__int64)this,
                               _lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)
                 + 1);
  if ( *v6 > 5u )
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v6,
      (unsigned __int8 *)dword_1804E3A4B,
      0LL,
      0LL,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v10);
  if ( GetTickCount64() - *((_QWORD *)this + 56) > 0x64 )
  {
    *((_QWORD *)this + 59) = a3;
    v7 = CBaseTrayFlyoutExperienceManager::SetTrayItemRect(this, a2);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x23C,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
        (const char *)(unsigned int)v7);
      return v8;
    }
    CSingleViewShellExperience::Show((char *)this + 72, 4LL);
  }
  return 0LL;
}
