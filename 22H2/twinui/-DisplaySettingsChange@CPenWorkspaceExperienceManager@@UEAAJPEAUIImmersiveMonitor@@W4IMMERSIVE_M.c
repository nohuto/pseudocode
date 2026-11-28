/*
 * XREFs of ?DisplaySettingsChange@CPenWorkspaceExperienceManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180210660
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18002C42C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x18003B050 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     ?Hide@CPenWorkspaceExperienceManager@@AEAAJ_N@Z @ 0x180211580 (-Hide@CPenWorkspaceExperienceManager@@AEAAJ_N@Z.c)
 *     ?OnViewPropertiesChanging@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180214580 (-OnViewPropertiesChanging@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::DisplaySettingsChange(__int64 a1, __int64 a2, char a3)
{
  _DWORD *v5; // rcx
  int v6; // ebx
  __int64 v7; // rdx
  _BYTE v9[32]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v5 = (_DWORD *)*((_QWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                               a1,
                               _lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)
                 + 1);
  if ( *v5 > 5u )
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v5,
      (unsigned __int8 *)dword_1804E2062,
      0LL,
      0LL,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  if ( *(_BYTE *)(a1 + 536) )
  {
    if ( *(_DWORD *)(a1 + 512) )
    {
      if ( (a3 & 5) != 0 )
      {
        v6 = CPenWorkspaceExperienceManager::OnViewPropertiesChanging(
               (CPenWorkspaceExperienceManager *)(a1 + 40),
               (struct CSingleViewShellExperience *)(a1 + 80));
        if ( v6 < 0 )
        {
          v7 = 2202LL;
          goto LABEL_6;
        }
      }
    }
  }
  else
  {
    v6 = CPenWorkspaceExperienceManager::Hide((CPenWorkspaceExperienceManager *)(a1 - 56), 1);
    if ( v6 < 0 )
    {
      v7 = 2196LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v6);
      return (unsigned int)v6;
    }
  }
  return 0LL;
}
