/*
 * XREFs of ?HideRemember@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1802117D8
 * Callers:
 *     ?HandleHideFromKeyboardHook@CPenWorkspaceExperienceManager@@AEAAX_NK@Z @ 0x1802113FC (-HandleHideFromKeyboardHook@CPenWorkspaceExperienceManager@@AEAAX_NK@Z.c)
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180213400 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18002C42C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x18003B050 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?IsScreenLocked@CPenWorkspaceExperienceManager@@AEAAJPEA_N@Z @ 0x180211D90 (-IsScreenLocked@CPenWorkspaceExperienceManager@@AEAAJPEA_N@Z.c)
 *     ?MoveToZBand@CPenWorkspaceExperienceManager@@AEAAJW4ZBID@@@Z @ 0x180212CD0 (-MoveToZBand@CPenWorkspaceExperienceManager@@AEAAJW4ZBID@@@Z.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::HideRemember(CPenWorkspaceExperienceManager *this)
{
  _DWORD *v2; // rcx
  __int64 v3; // rcx
  int v4; // ebx
  __int64 v5; // rdx
  int v7; // eax
  CPenWorkspaceExperienceManager *v8; // rcx
  unsigned int v9; // edi
  int IsScreenLocked; // eax
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rdx
  int v14; // eax
  bool v15; // [rsp+30h] [rbp-38h] BYREF
  int v16; // [rsp+34h] [rbp-34h] BYREF
  _BYTE v17[32]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = (_DWORD *)*((_QWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                               (__int64)this,
                               _lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)
                 + 1);
  if ( *v2 > 5u )
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v2,
      (unsigned __int8 *)dword_1804E2026,
      0LL,
      0LL,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v17);
  v3 = *((_QWORD *)this + 62);
  if ( !v3 )
  {
    v4 = -2147467259;
    v5 = 1999LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  v16 = 0;
  v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v3 + 200LL))(v3, &v16);
  v9 = v7;
  if ( v7 >= 0 )
  {
    if ( !v16 && *((_DWORD *)this + 143) )
    {
      v15 = 0;
      IsScreenLocked = CPenWorkspaceExperienceManager::IsScreenLocked(v8, &v15);
      if ( IsScreenLocked < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x7E0,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
          (const char *)(unsigned int)IsScreenLocked);
      if ( !v15 )
      {
        v11 = CPenWorkspaceExperienceManager::MoveToZBand(this, 13LL);
        if ( v11 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x7E4,
            (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
            (const char *)(unsigned int)v11);
      }
      v12 = *((_QWORD *)this + 62);
      v13 = *((unsigned int *)this + 143);
      *((_DWORD *)this + 143) = 0;
      v14 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 120LL))(v12, v13);
      if ( v14 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x7E9,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
          (const char *)(unsigned int)v14);
      v4 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 62) + 88LL))(*((_QWORD *)this + 62));
      if ( v4 < 0 )
      {
        v5 = 2026LL;
        goto LABEL_5;
      }
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7D2,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v7);
    return v9;
  }
}
