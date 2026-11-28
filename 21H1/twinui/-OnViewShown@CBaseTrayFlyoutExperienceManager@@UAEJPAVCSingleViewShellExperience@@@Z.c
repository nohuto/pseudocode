/*
 * XREFs of ?OnViewShown@CBaseTrayFlyoutExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z @ 0x102595A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Instance@SingleViewExperienceLogging@@KGPAV1@XZ @ 0x100CB264 (-Instance@SingleViewExperienceLogging@@KGPAV1@XZ.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?NotifyTrayFlyoutIsVisible@CBaseTrayFlyoutExperienceManager@@AAEX_N@Z @ 0x10258B5D (-NotifyTrayFlyoutIsVisible@CBaseTrayFlyoutExperienceManager@@AAEX_N@Z.c)
 *     ?End@CExperienceManagerAnimationHelper@@QAEJXZ @ 0x1025FBEA (-End@CExperienceManagerAnimationHelper@@QAEJXZ.c)
 *     ?RegisterWithLightDismiss@SingleViewLightDismissHelper@@QAEJW4LIGHT_DISMISS_FLAGS@@PAUILightDismissNotification@@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1025FDC5 (-RegisterWithLightDismiss@SingleViewLightDismissHelper@@QAEJW4LIGHT_DISMISS_FLAGS@@PAUILightDism.c)
 */

int __thiscall CBaseTrayFlyoutExperienceManager::OnViewShown(
        CBaseTrayFlyoutExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  _DWORD *v3; // eax
  void *v4; // eax
  int v5; // ebx
  void *v6; // eax
  unsigned int v8; // [esp+0h] [ebp-3Ch]
  const char *v9; // [esp+4h] [ebp-38h]
  int v10; // [esp+8h] [ebp-34h]
  _BYTE v11[36]; // [esp+10h] [ebp-2Ch] BYREF
  void *retaddr; // [esp+40h] [ebp+4h]

  CBaseTrayFlyoutExperienceManager::NotifyTrayFlyoutIsVisible(
    (CBaseTrayFlyoutExperienceManager *)((char *)this - 24),
    1);
  v3 = (_DWORD *)*((_DWORD *)SingleViewExperienceLogging::Instance() + 1);
  if ( *v3 > 5u )
    _tlgWriteTransfer_EventWriteTransfer(
      (int)v3,
      (unsigned __int8 *)dword_100560F4,
      0,
      0,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v11);
  v4 = (void *)SingleViewLightDismissHelper::RegisterWithLightDismiss(
                 (char *)this + 180,
                 *((_DWORD *)this + 44),
                 this != (CBaseTrayFlyoutExperienceManager *)24 ? (char *)this - 20 : 0,
                 *((_DWORD *)a2 + 3));
  if ( (int)v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      v4,
      v8,
      v9,
      v10);
  v5 = *((_DWORD *)this + 63);
  if ( v5 )
    (*(void (__thiscall **)(int, struct CSingleViewShellExperience *))(*(_DWORD *)v5 + 28))(v5, a2);
  v6 = (void *)CExperienceManagerAnimationHelper::End((CBaseTrayFlyoutExperienceManager *)((char *)this + 188));
  if ( (int)v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      v6,
      v8,
      v9,
      v10);
  return 0;
}
