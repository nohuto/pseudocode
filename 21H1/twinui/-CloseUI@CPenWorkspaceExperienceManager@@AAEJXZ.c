/*
 * XREFs of ?CloseUI@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x10250538
 * Callers:
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@PAUHSTRING__@@PAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x10252230 (-OnEventQueued@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@PAUHSTRING__@@.c)
 * Callees:
 *     ?Hide@CSingleViewShellExperience@@QAEJW4HideOptions@1@@Z @ 0x1009EB31 (-Hide@CSingleViewShellExperience@@QAEJW4HideOptions@1@@Z.c)
 *     ?Instance@SingleViewExperienceLogging@@KGPAV1@XZ @ 0x100CB264 (-Instance@SingleViewExperienceLogging@@KGPAV1@XZ.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x1013A4FD (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@QAEX_NW4Repor.c)
 *     ?cancel@cancellation_token_source@pplx@@QBEXXZ @ 0x1013BFB1 (-cancel@cancellation_token_source@pplx@@QBEXXZ.c)
 */

int __thiscall CPenWorkspaceExperienceManager::CloseUI(pplx::details::_CancellationTokenState **this)
{
  _DWORD *v2; // eax
  int v3; // ecx
  _BYTE v5[36]; // [esp+8h] [ebp-28h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenDetachIWS>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetImpl'::`2'::impl,
    1u,
    (int)this,
    (int)this);
  pplx::cancellation_token_source::cancel(this + 118);
  v2 = (_DWORD *)*((_DWORD *)SingleViewExperienceLogging::Instance() + 1);
  if ( *v2 > 5u )
    _tlgWriteTransfer_EventWriteTransfer(
      (int)v2,
      (unsigned __int8 *)dword_1005516C,
      0,
      0,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v5);
  CSingleViewShellExperience::Hide((int)(this + 20), v3);
  return 0;
}
