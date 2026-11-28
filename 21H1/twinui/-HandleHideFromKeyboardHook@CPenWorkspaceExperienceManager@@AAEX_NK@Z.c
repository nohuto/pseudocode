/*
 * XREFs of ?HandleHideFromKeyboardHook@CPenWorkspaceExperienceManager@@AAEX_NK@Z @ 0x10250EA4
 * Callers:
 *     ?CloseNotesAndExperience@CPenWorkspaceExperienceManager@@CGJ_NK@Z @ 0x1025044B (-CloseNotesAndExperience@CPenWorkspaceExperienceManager@@CGJ_NK@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Instance@SingleViewExperienceLogging@@KGPAV1@XZ @ 0x100CB264 (-Instance@SingleViewExperienceLogging@@KGPAV1@XZ.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?Hide@CPenWorkspaceExperienceManager@@AAEJ_N@Z @ 0x10250FB8 (-Hide@CPenWorkspaceExperienceManager@@AAEJ_N@Z.c)
 *     ?HideRemember@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x1025115E (-HideRemember@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 */

void __thiscall CPenWorkspaceExperienceManager::HandleHideFromKeyboardHook(
        CPenWorkspaceExperienceManager *this,
        bool a2,
        unsigned int a3)
{
  CPenWorkspaceExperienceManager *v3; // edi
  _DWORD *v4; // eax
  int v5; // ecx
  _DWORD *v6; // eax
  void *v7; // eax
  void *v8; // eax
  unsigned int v9; // [esp+0h] [ebp-58h]
  const char *v10; // [esp+4h] [ebp-54h]
  int v11; // [esp+8h] [ebp-50h]
  int v12; // [esp+Ch] [ebp-4Ch] BYREF
  _BYTE v13[32]; // [esp+10h] [ebp-48h] BYREF
  _BYTE v14[36]; // [esp+30h] [ebp-28h] BYREF
  void *retaddr; // [esp+5Ch] [ebp+4h]

  v3 = `anonymous namespace'::g_pwsExperienceManager;
  v4 = (_DWORD *)*((_DWORD *)SingleViewExperienceLogging::Instance() + 1);
  if ( *v4 > 5u )
    _tlgWriteTransfer_EventWriteTransfer(
      (int)v4,
      (unsigned __int8 *)&word_100557AA,
      0,
      0,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v14);
  if ( *((_DWORD *)v3 + 103) )
  {
    if ( a3 == 27 )
    {
      v5 = *((_DWORD *)v3 + 89);
      v12 = 0;
      if ( v5 )
      {
        if ( !(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v5 + 96))(
                *(_DWORD *)(*(_DWORD *)v5 + 96),
                v5,
                &v12)
          && v12 )
        {
          v6 = (_DWORD *)*((_DWORD *)SingleViewExperienceLogging::Instance() + 1);
          if ( *v6 > 5u )
            _tlgWriteTransfer_EventWriteTransfer(
              (int)v6,
              (unsigned __int8 *)&byte_1005572B,
              0,
              0,
              2u,
              (PEVENT_DATA_DESCRIPTOR)v13);
          return;
        }
      }
    }
    v7 = (void *)CPenWorkspaceExperienceManager::HideRemember(v3);
    if ( (int)v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v7,
        v9,
        v10,
        v11);
    v8 = (void *)CPenWorkspaceExperienceManager::Hide(v3, 1);
    if ( (int)v8 < 0 )
LABEL_18:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v8,
        v9,
        v10,
        v11);
  }
  else if ( a2 )
  {
    if ( *((_BYTE *)v3 + 428) )
    {
      if ( *((_DWORD *)v3 + 25) == 2 )
      {
        v8 = (void *)CPenWorkspaceExperienceManager::Hide(v3, 1);
        if ( (int)v8 < 0 )
          goto LABEL_18;
      }
    }
  }
}
