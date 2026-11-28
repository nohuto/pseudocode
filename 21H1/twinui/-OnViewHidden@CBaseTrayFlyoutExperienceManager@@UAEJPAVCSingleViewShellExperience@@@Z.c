/*
 * XREFs of ?OnViewHidden@CBaseTrayFlyoutExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z @ 0x10259460
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Instance@SingleViewExperienceLogging@@KGPAV1@XZ @ 0x100CB264 (-Instance@SingleViewExperienceLogging@@KGPAV1@XZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@@Z @ 0x100CB2A7 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IP.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?NotifyTrayFlyoutIsVisible@CBaseTrayFlyoutExperienceManager@@AAEX_N@Z @ 0x10258B5D (-NotifyTrayFlyoutIsVisible@CBaseTrayFlyoutExperienceManager@@AAEX_N@Z.c)
 *     ?UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AAEJXZ @ 0x10259F71 (-UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AAEJXZ.c)
 *     ?ShowBorder@CSingleViewShellExperience@@QAEJW4Border@1@W4ACCENT_STATE@@KPBUtagRECT@@@Z @ 0x1025DB65 (-ShowBorder@CSingleViewShellExperience@@QAEJW4Border@1@W4ACCENT_STATE@@KPBUtagRECT@@@Z.c)
 *     ?End@CExperienceManagerAnimationHelper@@QAEJXZ @ 0x1025FBEA (-End@CExperienceManagerAnimationHelper@@QAEJXZ.c)
 *     ?UnregisterWithLightDismiss@SingleViewLightDismissHelper@@QAEXXZ @ 0x1025FDF7 (-UnregisterWithLightDismiss@SingleViewLightDismissHelper@@QAEXXZ.c)
 */

int __thiscall CBaseTrayFlyoutExperienceManager::OnViewHidden(
        CBaseTrayFlyoutExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  CBaseTrayFlyoutExperienceManager *v3; // edi
  void *updated; // eax
  _DWORD *v5; // ecx
  void *v6; // eax
  int v7; // ecx
  int v8; // edi
  unsigned int v10; // [esp+0h] [ebp-14h]
  const char *v11; // [esp+4h] [ebp-10h]
  int v12; // [esp+8h] [ebp-Ch]
  int v13; // [esp+10h] [ebp-4h] BYREF
  void *retaddr; // [esp+18h] [ebp+4h]

  v3 = (CBaseTrayFlyoutExperienceManager *)((char *)this - 24);
  updated = (void *)CBaseTrayFlyoutExperienceManager::UpdateFocusOnDismiss((CBaseTrayFlyoutExperienceManager *)((char *)this - 24));
  if ( (int)updated < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      updated,
      v10,
      v11,
      v12);
  CBaseTrayFlyoutExperienceManager::NotifyTrayFlyoutIsVisible(v3, 0);
  v5 = (_DWORD *)*((_DWORD *)SingleViewExperienceLogging::Instance() + 1);
  if ( *v5 > 5u )
  {
    v13 = (int)v3;
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      (int)v5,
      (int)byte_10056171,
      0,
      (int)v5,
      (int)&v13);
  }
  SingleViewLightDismissHelper::UnregisterWithLightDismiss((CBaseTrayFlyoutExperienceManager *)((char *)this + 180));
  v6 = (void *)CExperienceManagerAnimationHelper::End((CBaseTrayFlyoutExperienceManager *)((char *)this + 216));
  if ( (int)v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      v6,
      v10,
      v11,
      v12);
  CSingleViewShellExperience::ShowBorder((char *)this + 16, 0, 0, v7, v7);
  v8 = *((_DWORD *)this + 63);
  if ( v8 )
    (*(void (__thiscall **)(int, struct CSingleViewShellExperience *))(*(_DWORD *)v8 + 40))(v8, a2);
  return 0;
}
