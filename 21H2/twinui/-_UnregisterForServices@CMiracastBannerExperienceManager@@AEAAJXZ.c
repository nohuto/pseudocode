/*
 * XREFs of ?_UnregisterForServices@CMiracastBannerExperienceManager@@AEAAJXZ @ 0x18020A810
 * Callers:
 *     ??1CMiracastBannerExperienceManager@@EEAA@XZ @ 0x180208024 (--1CMiracastBannerExperienceManager@@EEAA@XZ.c)
 *     ?DestroyFlyout@CMiracastBannerExperienceManager@@UEAAJXZ @ 0x1802084F0 (-DestroyFlyout@CMiracastBannerExperienceManager@@UEAAJXZ.c)
 *     ?HideFlyout@CMiracastBannerExperienceManager@@UEAAJXZ @ 0x1802088D0 (-HideFlyout@CMiracastBannerExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18002C7BC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x18003B3E0 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMiracastBannerExperienceManager::_UnregisterForServices(CMiracastBannerExperienceManager *this)
{
  _DWORD *v2; // rcx
  int v3; // eax
  _BYTE v5[32]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = (_DWORD *)*((_QWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                               (__int64)this,
                               _lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)
                 + 1);
  if ( *v2 > 5u )
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v2,
      (unsigned __int8 *)dword_1804E457E,
      0LL,
      0LL,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v5);
  if ( *((_DWORD *)this + 63) )
  {
    v3 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 32LL))(*((_QWORD *)this + 11));
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x442,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\miracastbannerexperiencemanager.cpp",
        (const char *)(unsigned int)v3);
    *((_DWORD *)this + 63) = 0;
  }
  if ( *((_DWORD *)this + 62) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 32) + 32LL))(*((_QWORD *)this + 32));
    *((_DWORD *)this + 62) = 0;
  }
  return 0LL;
}
