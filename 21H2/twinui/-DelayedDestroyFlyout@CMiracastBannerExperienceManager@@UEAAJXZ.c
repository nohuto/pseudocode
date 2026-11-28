/*
 * XREFs of ?DelayedDestroyFlyout@CMiracastBannerExperienceManager@@UEAAJXZ @ 0x180208470
 * Callers:
 *     <none>
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18002C7BC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x18003B3E0 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ?_StartDestroyTimer@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x18020A49C (-_StartDestroyTimer@CMiracastBannerExperienceManager@@AEAAXXZ.c)
 */

__int64 __fastcall CMiracastBannerExperienceManager::DelayedDestroyFlyout(CMiracastBannerExperienceManager *this)
{
  _DWORD *v2; // rcx
  _BYTE v4[32]; // [rsp+30h] [rbp-38h] BYREF

  v2 = (_DWORD *)*((_QWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                               (__int64)this,
                               _lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)
                 + 1);
  if ( *v2 > 5u )
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v2,
      (unsigned __int8 *)dword_1804E49B8,
      0LL,
      0LL,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v4);
  CMiracastBannerExperienceManager::_StartDestroyTimer(this);
  return 0LL;
}
