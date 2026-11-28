/*
 * XREFs of ?ShowRemember@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x102541B5
 * Callers:
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@PAUHSTRING__@@PAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x10252230 (-OnEventQueued@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@PAUHSTRING__@@.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Instance@SingleViewExperienceLogging@@KGPAV1@XZ @ 0x100CB264 (-Instance@SingleViewExperienceLogging@@KGPAV1@XZ.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?IsScreenLocked@CPenWorkspaceExperienceManager@@AAEJPA_N@Z @ 0x10251367 (-IsScreenLocked@CPenWorkspaceExperienceManager@@AAEJPA_N@Z.c)
 *     ?LaunchIndependantStickyNotesApp@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x10251898 (-LaunchIndependantStickyNotesApp@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 *     ?MoveToZBand@CPenWorkspaceExperienceManager@@AAEJW4ZBID@@@Z @ 0x10251D1B (-MoveToZBand@CPenWorkspaceExperienceManager@@AAEJW4ZBID@@@Z.c)
 *     ?SizeWindowForRemember@CPenWorkspaceExperienceManager@@AAEJPAUHMONITOR__@@@Z @ 0x1025458B (-SizeWindowForRemember@CPenWorkspaceExperienceManager@@AAEJPAUHMONITOR__@@@Z.c)
 *     ?StartDismiss@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x10254803 (-StartDismiss@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 */

void *__usercall CPenWorkspaceExperienceManager::ShowRemember@<eax>(
        CPenWorkspaceExperienceManager *this@<ecx>,
        int a2@<ebp>,
        unsigned int a3@<edi>,
        const char *a4@<esi>)
{
  _DWORD *v5; // eax
  int v6; // ecx
  int v7; // esi
  int v8; // edx
  void *v10; // eax
  void *started; // eax
  int (__thiscall *v12)(_DWORD, _DWORD, _DWORD, _DWORD, HMONITOR *); // ecx
  CPenWorkspaceExperienceManager *v13; // ecx
  void *IsScreenLocked; // eax
  void *v15; // eax
  int v16; // edx
  int v17; // ecx
  unsigned int v18; // [esp-40h] [ebp-4Ch]
  const char *v19; // [esp-3Ch] [ebp-48h]
  HMONITOR v20; // [esp-38h] [ebp-44h] BYREF
  int v21; // [esp-34h] [ebp-40h] BYREF
  void *v22; // [esp-30h] [ebp-3Ch]
  bool v23; // [esp-29h] [ebp-35h] BYREF
  _DWORD v24[13]; // [esp-28h] [ebp-34h] BYREF
  void *retaddr; // [esp+Ch] [ebp+0h]

  v24[10] = a2;
  v24[11] = retaddr;
  v19 = a4;
  v18 = a3;
  v5 = (_DWORD *)*((_DWORD *)SingleViewExperienceLogging::Instance() + 1);
  if ( *v5 > 5u )
    _tlgWriteTransfer_EventWriteTransfer(
      (int)v5,
      (unsigned __int8 *)&byte_10054FD3,
      0,
      0,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v24);
  v6 = *((_DWORD *)this + 89);
  if ( !v6 )
  {
    v7 = -2147467259;
    v8 = 1959;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      v8,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (void *)v7,
      v18,
      v19,
      (int)v20);
    return (void *)v7;
  }
  v21 = 0;
  v7 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v6 + 100))(*(_DWORD *)(*(_DWORD *)v6 + 100), v6, &v21);
  if ( v7 < 0 )
  {
    v8 = 1962;
    goto LABEL_5;
  }
  if ( v21 )
  {
    v10 = (void *)CPenWorkspaceExperienceManager::LaunchIndependantStickyNotesApp(this);
    if ( (int)v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v10,
        v18,
        v19,
        (int)v20);
    started = (void *)CPenWorkspaceExperienceManager::StartDismiss(this);
    if ( (int)started >= 0 )
      return 0;
    goto LABEL_25;
  }
  if ( !*((_DWORD *)this + 103) )
  {
    v12 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD, HMONITOR *))(**((_DWORD **)this + 89) + 40);
    v7 = v12(v12, *((_DWORD *)this + 89), *((_DWORD *)this + 83), *((_DWORD *)this + 84), &v20);
    if ( v7 < 0 )
    {
      v8 = 1977;
      goto LABEL_5;
    }
    v23 = 0;
    IsScreenLocked = (void *)CPenWorkspaceExperienceManager::IsScreenLocked(v13, &v23);
    if ( (int)IsScreenLocked < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        IsScreenLocked,
        v18,
        v19,
        (int)v20);
    v15 = (void *)CPenWorkspaceExperienceManager::SizeWindowForRemember(this, v20);
    v22 = v15;
    if ( (int)v15 < 0 )
    {
      v16 = 1981;
LABEL_20:
      wil::details::in1diag3::Return_Hr(
        v16,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v15,
        v18,
        v19,
        (int)v20);
      return v22;
    }
    if ( !v23 )
    {
      v15 = (void *)CPenWorkspaceExperienceManager::MoveToZBand(this, 4);
      v22 = v15;
      if ( (int)v15 < 0 )
      {
        v16 = 1985;
        goto LABEL_20;
      }
    }
    v17 = *((_DWORD *)this + 89);
    *((_DWORD *)this + 103) = 0;
    started = (void *)(*(int (__thiscall **)(_DWORD, int, char *, char *))(*(_DWORD *)v17 + 56))(
                        *(_DWORD *)(*(_DWORD *)v17 + 56),
                        v17,
                        this != 0 ? (char *)this + 32 : 0,
                        (char *)this + 412);
    if ( (int)started < 0 )
LABEL_25:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        started,
        v18,
        v19,
        (int)v20);
  }
  return 0;
}
