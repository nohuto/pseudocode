/*
 * XREFs of ?SetPinned@CMiracastBannerExperienceManager@@UAGJE@Z @ 0x10245330
 * Callers:
 *     ?ObservedMouseButtonDown@CMiracastBannerExperienceManager@@UAGJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTON@@@Z @ 0x10244970 (-ObservedMouseButtonDown@CMiracastBannerExperienceManager@@UAGJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTT.c)
 *     ?ObservedMouseButtonUp@CMiracastBannerExperienceManager@@UAGJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTON@@@Z @ 0x10244A30 (-ObservedMouseButtonUp@CMiracastBannerExperienceManager@@UAGJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTON.c)
 *     ?ObservedTouchInput@CMiracastBannerExperienceManager@@UAGJUtagPOINT@@H@Z @ 0x10244C10 (-ObservedTouchInput@CMiracastBannerExperienceManager@@UAGJUtagPOINT@@H@Z.c)
 * Callees:
 *     ?Hide@CSingleViewShellExperience@@QAEJW4HideOptions@1@@Z @ 0x1009EB31 (-Hide@CSingleViewShellExperience@@QAEJW4HideOptions@1@@Z.c)
 *     ?Instance@SingleViewExperienceLogging@@KGPAV1@XZ @ 0x100CB264 (-Instance@SingleViewExperienceLogging@@KGPAV1@XZ.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?_Show@CMiracastBannerExperienceManager@@AAEXXZ @ 0x10245BFF (-_Show@CMiracastBannerExperienceManager@@AAEXXZ.c)
 *     ?_StopUnpinnedDismissTimer@CMiracastBannerExperienceManager@@AAEXXZ @ 0x10245E64 (-_StopUnpinnedDismissTimer@CMiracastBannerExperienceManager@@AAEXXZ.c)
 */

int __stdcall CMiracastBannerExperienceManager::SetPinned(CMiracastBannerExperienceManager *this, char a2)
{
  _DWORD *v2; // eax
  int v3; // ecx
  _BYTE v5[36]; // [esp+8h] [ebp-28h] BYREF

  v2 = (_DWORD *)*((_DWORD *)SingleViewExperienceLogging::Instance() + 1);
  if ( *v2 > 5u )
    _tlgWriteTransfer_EventWriteTransfer(
      (int)v2,
      (unsigned __int8 *)&byte_100543EF,
      0,
      0,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v5);
  *((_BYTE *)this + 142) = a2;
  if ( a2 )
  {
    CMiracastBannerExperienceManager::_StopUnpinnedDismissTimer(this);
    if ( *((_BYTE *)this + 143) )
      CMiracastBannerExperienceManager::_Show(this);
  }
  else
  {
    CSingleViewShellExperience::Hide((int)this + 272, v3);
    *((_BYTE *)this + 143) = 1;
  }
  return 0;
}
