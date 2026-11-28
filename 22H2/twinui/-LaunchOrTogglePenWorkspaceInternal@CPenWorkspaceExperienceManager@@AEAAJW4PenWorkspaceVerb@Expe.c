/*
 * XREFs of ?LaunchOrTogglePenWorkspaceInternal@CPenWorkspaceExperienceManager@@AEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@UPoint@Foundation@6@@Z @ 0x1802129E8
 * Callers:
 *     ?LaunchOrTogglePenWorkspace@CPenWorkspaceExperienceManager@@UEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@@Z @ 0x180212950 (-LaunchOrTogglePenWorkspace@CPenWorkspaceExperienceManager@@UEAAJW4PenWorkspaceVerb@Experience@S.c)
 *     ?LaunchOrTogglePenWorkspaceFromPoint@CPenWorkspaceExperienceManager@@UEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@UPoint@Foundation@6@@Z @ 0x180212970 (-LaunchOrTogglePenWorkspaceFromPoint@CPenWorkspaceExperienceManager@@UEAAJW4PenWorkspaceVerb@Exp.c)
 *     ?LaunchOrTogglePenWorkspaceHome@CPenWorkspaceExperienceManager@@UEAAJE@Z @ 0x180212990 (-LaunchOrTogglePenWorkspaceHome@CPenWorkspaceExperienceManager@@UEAAJE@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18002C42C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x18003B050 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     ?LaunchCustomSketchApp@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180212470 (-LaunchCustomSketchApp@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     _anonymous_namespace_::LaunchExternalApp @ 0x180212574 (_anonymous_namespace_--LaunchExternalApp.c)
 *     ?LaunchHome@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1802125B4 (-LaunchHome@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?ReactivateApp@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z @ 0x180214F94 (-ReactivateApp@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z.c)
 *     ?SetBorderAccent@CPenWorkspaceExperienceManager@@AEAAJH@Z @ 0x180215800 (-SetBorderAccent@CPenWorkspaceExperienceManager@@AEAAJH@Z.c)
 *     ?Show@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z @ 0x180215A44 (-Show@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z.c)
 *     ?ShowInternal@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z @ 0x180216058 (-ShowInternal@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::LaunchOrTogglePenWorkspaceInternal(
        CPenWorkspaceExperienceManager *a1,
        int a2,
        __int64 a3)
{
  float v4; // xmm6_4
  float v5; // xmm7_4
  _DWORD *v7; // rcx
  int v8; // edi
  int v9; // edi
  int v11; // eax
  unsigned int v12; // ebx
  char v13; // al
  CPenWorkspaceExperienceManager *v14; // rcx
  const unsigned __int16 *v15; // rdx
  __int64 v16; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v17[32]; // [rsp+38h] [rbp-60h] BYREF
  __int64 *v18; // [rsp+58h] [rbp-40h]
  int v19; // [rsp+60h] [rbp-38h]
  int v20; // [rsp+64h] [rbp-34h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v16 = a3;
  v4 = *(float *)&a3;
  v5 = *((float *)&a3 + 1);
  v7 = (_DWORD *)*((_QWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                               (__int64)a1,
                               _lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)
                 + 1);
  if ( *v7 > 5u )
  {
    v20 = 0;
    v18 = &v16;
    LODWORD(v16) = a2;
    v19 = 4;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v7,
      (unsigned __int8 *)dword_1804E2278,
      0LL,
      0LL,
      3u,
      (PEVENT_DATA_DESCRIPTOR)v17);
  }
  *((_DWORD *)a1 + 160) = a2;
  *((_DWORD *)a1 + 118) = (int)v4;
  *((_DWORD *)a1 + 119) = (int)v5;
  if ( !a2 )
    return CPenWorkspaceExperienceManager::LaunchHome(a1);
  v8 = a2 - 1;
  if ( !v8 )
  {
    v15 = L"LaunchMode=Remember";
    v14 = a1;
    return CPenWorkspaceExperienceManager::ShowInternal(v14, v15);
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    v13 = anonymous_namespace_::LaunchExternalApp();
    v14 = a1;
    if ( v13 )
      return CPenWorkspaceExperienceManager::LaunchCustomSketchApp(a1);
    v15 = L"LaunchMode=Create";
    return CPenWorkspaceExperienceManager::ShowInternal(v14, v15);
  }
  if ( v9 != 1 )
    return 0LL;
  CPenWorkspaceExperienceManager::SetBorderAccent(a1, 0);
  if ( *((_DWORD *)a1 + 44) == 2 )
    return CPenWorkspaceExperienceManager::ReactivateApp(a1, L"LaunchMode=Capture");
  v11 = CPenWorkspaceExperienceManager::Show(a1, L"LaunchMode=Capture");
  v12 = v11;
  if ( v11 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x68F,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v11);
  return v12;
}
