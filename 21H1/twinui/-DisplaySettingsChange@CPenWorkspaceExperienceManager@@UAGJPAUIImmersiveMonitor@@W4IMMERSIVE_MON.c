/*
 * XREFs of ?DisplaySettingsChange@CPenWorkspaceExperienceManager@@UAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x102507F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Instance@SingleViewExperienceLogging@@KGPAV1@XZ @ 0x100CB264 (-Instance@SingleViewExperienceLogging@@KGPAV1@XZ.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?Hide@CPenWorkspaceExperienceManager@@AAEJ_N@Z @ 0x10250FB8 (-Hide@CPenWorkspaceExperienceManager@@AAEJ_N@Z.c)
 *     ?OnViewPropertiesChanging@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z @ 0x102531B0 (-OnViewPropertiesChanging@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z.c)
 */

void *__stdcall CPenWorkspaceExperienceManager::DisplaySettingsChange(int a1, int a2, char a3)
{
  _DWORD *v3; // eax
  void *v4; // esi
  int v5; // edx
  unsigned int v7; // [esp+0h] [ebp-34h]
  const char *v8; // [esp+4h] [ebp-30h]
  int v9[9]; // [esp+8h] [ebp-2Ch] BYREF
  int retaddr; // [esp+38h] [ebp+4h]

  v3 = (_DWORD *)*((_DWORD *)SingleViewExperienceLogging::Instance() + 1);
  if ( *v3 > 5u )
    _tlgWriteTransfer_EventWriteTransfer(
      (int)v3,
      (unsigned __int8 *)&word_10054F8E,
      0,
      0,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  if ( *(_BYTE *)(a1 + 400) )
  {
    if ( *(_DWORD *)(a1 + 380) )
    {
      if ( (a3 & 5) != 0 )
      {
        v4 = (void *)CPenWorkspaceExperienceManager::OnViewPropertiesChanging(
                       (CPenWorkspaceExperienceManager *)(a1 + 20),
                       (struct CSingleViewShellExperience *)(a1 + 52));
        if ( (int)v4 < 0 )
        {
          v5 = 2202;
          goto LABEL_6;
        }
      }
    }
  }
  else
  {
    v4 = (void *)CPenWorkspaceExperienceManager::Hide((CPenWorkspaceExperienceManager *)(a1 - 28), 1);
    if ( (int)v4 < 0 )
    {
      v5 = 2196;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        v5,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v4,
        v7,
        v8,
        v9[0]);
      return v4;
    }
  }
  return 0;
}
