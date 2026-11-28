/*
 * XREFs of ?OnViewShown@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z @ 0x10253350
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Instance@SingleViewExperienceLogging@@KGPAV1@XZ @ 0x100CB264 (-Instance@SingleViewExperienceLogging@@KGPAV1@XZ.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?RegisterForActiveZBandChanged@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x1025391A (-RegisterForActiveZBandChanged@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 *     ?Reactivate@CSingleViewShellExperience@@QAEJPAUHSTRING__@@PAUIPropertySet@Collections@Foundation@Windows@@1@Z @ 0x1025D917 (-Reactivate@CSingleViewShellExperience@@QAEJPAUHSTRING__@@PAUIPropertySet@Collections@Foundation.c)
 *     ?End@CExperienceManagerAnimationHelper@@QAEJXZ @ 0x1025FBEA (-End@CExperienceManagerAnimationHelper@@QAEJXZ.c)
 *     ?RegisterWithLightDismiss@SingleViewLightDismissHelper@@QAEJW4LIGHT_DISMISS_FLAGS@@PAUILightDismissNotification@@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1025FDC5 (-RegisterWithLightDismiss@SingleViewLightDismissHelper@@QAEJW4LIGHT_DISMISS_FLAGS@@PAUILightDism.c)
 */

int __thiscall CPenWorkspaceExperienceManager::OnViewShown(
        CPenWorkspaceExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  _DWORD *v3; // eax
  void *v4; // eax
  void *v5; // eax
  void *active; // eax
  int v7; // eax
  void *v8; // eax
  const unsigned __int16 *v10; // [esp+0h] [ebp-5Ch]
  unsigned int v11; // [esp+0h] [ebp-5Ch]
  char *v12; // [esp+4h] [ebp-58h]
  const char *v13; // [esp+4h] [ebp-58h]
  int v14; // [esp+8h] [ebp-54h]
  const unsigned __int16 *v15; // [esp+10h] [ebp-4Ch]
  HSTRING_HEADER v16; // [esp+14h] [ebp-48h] BYREF
  _BYTE v17[44]; // [esp+2Ch] [ebp-30h] BYREF
  int v18; // [esp+58h] [ebp-4h]
  void *retaddr; // [esp+60h] [ebp+4h]

  v3 = (_DWORD *)*((_DWORD *)SingleViewExperienceLogging::Instance() + 1);
  if ( *v3 > 5u )
    _tlgWriteTransfer_EventWriteTransfer(
      (int)v3,
      (unsigned __int8 *)&byte_10055497,
      0,
      0,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v17);
  v4 = (void *)SingleViewLightDismissHelper::RegisterWithLightDismiss(
                 (char *)this + 196,
                 *((_DWORD *)this + 48),
                 this != (CPenWorkspaceExperienceManager *)48 ? (char *)this - 40 : 0,
                 *((_DWORD *)a2 + 3));
  if ( (int)v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      v4,
      (unsigned int)v10,
      v12,
      v14);
  v5 = (void *)CExperienceManagerAnimationHelper::End((CPenWorkspaceExperienceManager *)((char *)this + 204));
  if ( (int)v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      v5,
      (unsigned int)v10,
      v12,
      v14);
  active = (void *)CPenWorkspaceExperienceManager::RegisterForActiveZBandChanged((CPenWorkspaceExperienceManager *)((char *)this - 48));
  if ( (int)active < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      active,
      (unsigned int)v10,
      v12,
      v14);
  v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
         &v16,
         (PCWSTR *)off_1001248C,
         v15,
         v10,
         (unsigned __int16 **)v12);
  v18 = 0;
  v8 = (void *)CSingleViewShellExperience::Reactivate((HSTRING)this + 8, *(HSTRING *)(v7 + 20), 0, 0);
  if ( (int)v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      v8,
      v11,
      v13,
      v14);
  return 0;
}
