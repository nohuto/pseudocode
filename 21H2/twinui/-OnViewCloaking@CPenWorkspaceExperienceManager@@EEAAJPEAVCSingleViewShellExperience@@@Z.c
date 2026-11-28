/*
 * XREFs of ?OnViewCloaking@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1802160B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetZBand@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180017B48 (-SetZBand@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18002C7BC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x18003B3E0 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ?PlayHideAnimation@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180216A50 (-PlayHideAnimation@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?SetBorderAccent@CPenWorkspaceExperienceManager@@AEAAJH@Z @ 0x1802176D0 (-SetBorderAccent@CPenWorkspaceExperienceManager@@AEAAJH@Z.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::OnViewCloaking(
        CPenWorkspaceExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  _DWORD *v3; // rcx
  CPenWorkspaceExperienceManager *v4; // rbx
  int v5; // eax
  _BYTE v7[32]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v3 = (_DWORD *)*((_QWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                               (__int64)this,
                               _lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)
                 + 1);
  if ( *v3 > 5u )
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v3,
      (unsigned __int8 *)dword_1804E4F2C,
      0LL,
      0LL,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v7);
  v4 = (CPenWorkspaceExperienceManager *)((char *)this - 96);
  CPenWorkspaceExperienceManager::SetZBand(v4);
  CPenWorkspaceExperienceManager::SetBorderAccent(v4, 0);
  v5 = CPenWorkspaceExperienceManager::PlayHideAnimation(v4);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x502,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v5);
  return 0LL;
}
