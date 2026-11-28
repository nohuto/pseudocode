/*
 * XREFs of ?OnViewHidden@CMiracastBannerExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z @ 0x10245000
 * Callers:
 *     <none>
 * Callees:
 *     ?Instance@SingleViewExperienceLogging@@KGPAV1@XZ @ 0x100CB264 (-Instance@SingleViewExperienceLogging@@KGPAV1@XZ.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?End@CExperienceManagerAnimationHelper@@QAEJXZ @ 0x1025FBEA (-End@CExperienceManagerAnimationHelper@@QAEJXZ.c)
 */

int __thiscall CMiracastBannerExperienceManager::OnViewHidden(
        CMiracastBannerExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  _DWORD *v3; // eax
  _BYTE v5[36]; // [esp+8h] [ebp-2Ch] BYREF

  v3 = (_DWORD *)*((_DWORD *)SingleViewExperienceLogging::Instance() + 1);
  if ( *v3 > 5u )
    _tlgWriteTransfer_EventWriteTransfer(
      (int)v3,
      (unsigned __int8 *)dword_1005404C,
      0,
      0,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v5);
  CExperienceManagerAnimationHelper::End((CMiracastBannerExperienceManager *)((char *)this + 72));
  return 0;
}
