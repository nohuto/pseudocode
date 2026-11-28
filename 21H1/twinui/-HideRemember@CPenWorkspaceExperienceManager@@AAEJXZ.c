/*
 * XREFs of ?HideRemember@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x1025115E
 * Callers:
 *     ?HandleHideFromKeyboardHook@CPenWorkspaceExperienceManager@@AAEX_NK@Z @ 0x10250EA4 (-HandleHideFromKeyboardHook@CPenWorkspaceExperienceManager@@AAEX_NK@Z.c)
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@PAUHSTRING__@@PAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x10252230 (-OnEventQueued@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@PAUHSTRING__@@.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Instance@SingleViewExperienceLogging@@KGPAV1@XZ @ 0x100CB264 (-Instance@SingleViewExperienceLogging@@KGPAV1@XZ.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?IsScreenLocked@CPenWorkspaceExperienceManager@@AAEJPA_N@Z @ 0x10251367 (-IsScreenLocked@CPenWorkspaceExperienceManager@@AAEJPA_N@Z.c)
 *     ?MoveToZBand@CPenWorkspaceExperienceManager@@AAEJW4ZBID@@@Z @ 0x10251D1B (-MoveToZBand@CPenWorkspaceExperienceManager@@AAEJW4ZBID@@@Z.c)
 */

int __thiscall CPenWorkspaceExperienceManager::HideRemember(CPenWorkspaceExperienceManager *this)
{
  _DWORD *v2; // eax
  int v3; // ecx
  int v4; // esi
  int v5; // edx
  CPenWorkspaceExperienceManager *v7; // ecx
  void *IsScreenLocked; // eax
  void *v9; // eax
  int v10; // ecx
  int v11; // edx
  void *v12; // eax
  unsigned int v13; // [esp+0h] [ebp-40h]
  const char *v14; // [esp+4h] [ebp-3Ch]
  int v15; // [esp+8h] [ebp-38h]
  int v16; // [esp+10h] [ebp-30h] BYREF
  bool v17; // [esp+17h] [ebp-29h] BYREF
  _BYTE v18[36]; // [esp+18h] [ebp-28h] BYREF
  void *retaddr; // [esp+44h] [ebp+4h]

  v2 = (_DWORD *)*((_DWORD *)SingleViewExperienceLogging::Instance() + 1);
  if ( *v2 > 5u )
    _tlgWriteTransfer_EventWriteTransfer(
      (int)v2,
      (unsigned __int8 *)&word_10055092,
      0,
      0,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v18);
  v3 = *((_DWORD *)this + 89);
  if ( !v3 )
  {
    v4 = -2147467259;
    v5 = 1999;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      v5,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (void *)v4,
      v13,
      v14,
      v15);
    return v4;
  }
  v16 = 0;
  v4 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v3 + 100))(*(_DWORD *)(*(_DWORD *)v3 + 100), v3, &v16);
  if ( v4 < 0 )
  {
    v5 = 2002;
    goto LABEL_5;
  }
  if ( !v16 && *((_DWORD *)this + 103) )
  {
    v17 = 0;
    IsScreenLocked = (void *)CPenWorkspaceExperienceManager::IsScreenLocked(v7, &v17);
    if ( (int)IsScreenLocked < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        IsScreenLocked,
        v13,
        v14,
        v15);
    if ( !v17 )
    {
      v9 = (void *)CPenWorkspaceExperienceManager::MoveToZBand(this, 13);
      if ( (int)v9 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
          v9,
          v13,
          v14,
          v15);
    }
    v10 = *((_DWORD *)this + 89);
    v11 = *((_DWORD *)this + 103);
    *((_DWORD *)this + 103) = 0;
    v12 = (void *)(*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v10 + 60))(
                    *(_DWORD *)(*(_DWORD *)v10 + 60),
                    v10,
                    v11);
    if ( (int)v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v12,
        v13,
        v14,
        v15);
    v4 = (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 89) + 44))(
           *(_DWORD *)(**((_DWORD **)this + 89) + 44),
           *((_DWORD *)this + 89));
    if ( v4 < 0 )
    {
      v5 = 2026;
      goto LABEL_5;
    }
  }
  return 0;
}
