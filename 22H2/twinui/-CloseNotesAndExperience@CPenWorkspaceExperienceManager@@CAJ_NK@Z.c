/*
 * XREFs of ?CloseNotesAndExperience@CPenWorkspaceExperienceManager@@CAJ_NK@Z @ 0x180210204
 * Callers:
 *     ?PWSManagerLowLevelHook@CPenWorkspaceExperienceManager@@CA_JH_K_J@Z @ 0x1802149C0 (-PWSManagerLowLevelHook@CPenWorkspaceExperienceManager@@CA_JH_K_J@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18002C42C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x18003B050 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     ?HandleHideFromKeyboardHook@CPenWorkspaceExperienceManager@@AEAAX_NK@Z @ 0x1802113FC (-HandleHideFromKeyboardHook@CPenWorkspaceExperienceManager@@AEAAX_NK@Z.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::CloseNotesAndExperience(__int64 a1, unsigned int a2)
{
  bool v3; // di
  CPenWorkspaceExperienceManager *v4; // rcx
  _BYTE v6[32]; // [rsp+30h] [rbp-38h] BYREF

  v3 = a1;
  v4 = (CPenWorkspaceExperienceManager *)*((_QWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                                                       a1,
                                                       _lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)
                                         + 1);
  if ( *(_DWORD *)v4 > 5u )
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v4,
      (unsigned __int8 *)dword_1804E27F8,
      0LL,
      0LL,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v6);
  if ( `anonymous namespace'::g_pwsExperienceManager )
    CPenWorkspaceExperienceManager::HandleHideFromKeyboardHook(v4, v3, a2);
  return 0LL;
}
