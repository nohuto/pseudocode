/*
 * XREFs of ?_StartDestroyTimer@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x18020A49C
 * Callers:
 *     ?DelayedDestroyFlyout@CMiracastBannerExperienceManager@@UEAAJXZ @ 0x180208470 (-DelayedDestroyFlyout@CMiracastBannerExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18002C7BC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x18003B3E0 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 */

void __fastcall CMiracastBannerExperienceManager::_StartDestroyTimer(CMiracastBannerExperienceManager *this)
{
  _DWORD *v2; // rcx
  _TP_TIMER *v3; // rcx
  _FILETIME pftDueTime; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v5[32]; // [rsp+38h] [rbp-30h] BYREF

  v2 = (_DWORD *)*((_QWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                               (__int64)this,
                               _lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)
                 + 1);
  if ( *v2 > 5u )
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v2,
      (unsigned __int8 *)dword_1804E4724,
      0LL,
      0LL,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v5);
  v3 = (_TP_TIMER *)*((_QWORD *)this + 27);
  if ( v3 )
  {
    pftDueTime.dwHighDateTime = -1;
    pftDueTime.dwLowDateTime = -150000000;
    SetThreadpoolTimer(v3, &pftDueTime, 0, 0);
  }
}
