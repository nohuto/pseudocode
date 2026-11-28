/*
 * XREFs of ?OnViewShown@CMiracastBannerExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z @ 0x10245050
 * Callers:
 *     <none>
 * Callees:
 *     ?Instance@SingleViewExperienceLogging@@KGPAV1@XZ @ 0x100CB264 (-Instance@SingleViewExperienceLogging@@KGPAV1@XZ.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _WPP_SF_@16 @ 0x101CDC5A (_WPP_SF_@16.c)
 *     _WPP_SF_d@20 @ 0x101CDC78 (_WPP_SF_d@20.c)
 *     ?_StartTaskCompletion@CMiracastBannerExperienceManager@@AAEJXZ @ 0x10245CA2 (-_StartTaskCompletion@CMiracastBannerExperienceManager@@AAEJXZ.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YGPAUHWND__@@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1025B9FE (-WindowFromViewWrapper@ExperienceManagerUtils@@YGPAUHWND__@@PAUIViewWrapper@ViewManagerInterop@S.c)
 *     ?End@CExperienceManagerAnimationHelper@@QAEJXZ @ 0x1025FBEA (-End@CExperienceManagerAnimationHelper@@QAEJXZ.c)
 */

int __thiscall CMiracastBannerExperienceManager::OnViewShown(
        CMiracastBannerExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  _DWORD *v3; // eax
  HWND v4; // eax
  signed int LastError; // eax
  bool v6; // sf
  ExperienceManagerUtils *v8; // [esp+0h] [ebp-34h]
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v9; // [esp+4h] [ebp-30h]
  _BYTE v10[36]; // [esp+8h] [ebp-2Ch] BYREF

  v3 = (_DWORD *)*((_DWORD *)SingleViewExperienceLogging::Instance() + 1);
  if ( *v3 > 5u )
    _tlgWriteTransfer_EventWriteTransfer(
      (int)v3,
      (unsigned __int8 *)&word_1005422E,
      0,
      0,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v10);
  v4 = ExperienceManagerUtils::WindowFromViewWrapper(v8, v9);
  if ( v4 )
  {
    if ( !SetWindowPos(v4, 0, 0, 0, 0, 0, 3u) )
    {
      LastError = GetLastError();
      v6 = LastError < 0;
      if ( LastError > 0 )
      {
        LastError = (unsigned __int16)LastError | 0x80070000;
        v6 = LastError < 0;
      }
      if ( !v6 )
        LOBYTE(LastError) = 5;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          15,
          (int)&WPP_3fdbd0b7aa6731f21609beed3ff7425d_Traceguids,
          *((_DWORD *)WPP_GLOBAL_Control + 4),
          *((_DWORD *)WPP_GLOBAL_Control + 5),
          LastError);
      }
    }
    CMiracastBannerExperienceManager::_StartTaskCompletion((CMiracastBannerExperienceManager *)((char *)this - 32));
  }
  else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(
      16,
      (int)&WPP_3fdbd0b7aa6731f21609beed3ff7425d_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5));
  }
  CExperienceManagerAnimationHelper::End((CMiracastBannerExperienceManager *)((char *)this + 44));
  return 0;
}
