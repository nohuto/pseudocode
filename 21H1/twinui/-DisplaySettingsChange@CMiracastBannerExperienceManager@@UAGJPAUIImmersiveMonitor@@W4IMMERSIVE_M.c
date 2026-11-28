/*
 * XREFs of ?DisplaySettingsChange@CMiracastBannerExperienceManager@@UAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x10244370
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Instance@SingleViewExperienceLogging@@KGPAV1@XZ @ 0x100CB264 (-Instance@SingleViewExperienceLogging@@KGPAV1@XZ.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?_CalculatePopupRect@CMiracastBannerExperienceManager@@AAEJXZ @ 0x10245495 (-_CalculatePopupRect@CMiracastBannerExperienceManager@@AAEJXZ.c)
 *     ?_UpdateViewPosition@CMiracastBannerExperienceManager@@AAEXXZ @ 0x10245F7A (-_UpdateViewPosition@CMiracastBannerExperienceManager@@AAEXXZ.c)
 */

void *__stdcall CMiracastBannerExperienceManager::DisplaySettingsChange(int a1, int a2, char a3)
{
  _DWORD *v3; // eax
  void *v4; // eax
  void *v5; // eax
  void *v6; // esi
  unsigned int v8; // [esp+0h] [ebp-3Ch]
  const char *v9; // [esp+4h] [ebp-38h]
  int v10; // [esp+8h] [ebp-34h]
  int v11; // [esp+Ch] [ebp-30h] BYREF
  char v12[36]; // [esp+10h] [ebp-2Ch] BYREF
  void *retaddr; // [esp+40h] [ebp+4h]

  v3 = (_DWORD *)*((_DWORD *)SingleViewExperienceLogging::Instance() + 1);
  if ( *v3 > 5u )
    _tlgWriteTransfer_EventWriteTransfer(
      (int)v3,
      (unsigned __int8 *)dword_10053FBC,
      0,
      0,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v12);
  v4 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)a2 + 28))(
                 *(_DWORD *)(*(_DWORD *)a2 + 28),
                 a2,
                 &v11);
  if ( (int)v4 >= 0 )
  {
    if ( v11 && (a3 & 0x3F) != 0 )
    {
      v5 = (void *)CMiracastBannerExperienceManager::_CalculatePopupRect((CMiracastBannerExperienceManager *)(a1 - 16));
      v6 = v5;
      if ( (int)v5 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          944,
          (int)retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\miracastbannerexperiencemanager.cpp",
          v5,
          v8,
          v9,
          v10);
        return v6;
      }
      CMiracastBannerExperienceManager::_UpdateViewPosition((CMiracastBannerExperienceManager *)(a1 - 16));
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\miracastbannerexperiencemanager.cpp",
      v4,
      v8,
      v9,
      v10);
  }
  return 0;
}
