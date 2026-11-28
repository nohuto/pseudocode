/*
 * XREFs of ?OnDismiss@CPenWorkspaceExperienceManager@@EAGJXZ @ 0x10252170
 * Callers:
 *     <none>
 * Callees:
 *     ?Instance@SingleViewExperienceLogging@@KGPAV1@XZ @ 0x100CB264 (-Instance@SingleViewExperienceLogging@@KGPAV1@XZ.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@QAE_NXZ @ 0x1013BF91 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@_ea_1013BF91.c)
 *     ?InkWorkspace_LightDismissEvent@PWSExperienceManagerTelemetry@@SGXXZ @ 0x102512AF (-InkWorkspace_LightDismissEvent@PWSExperienceManagerTelemetry@@SGXXZ.c)
 *     ?StartDismiss@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x10254803 (-StartDismiss@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 */

int __stdcall CPenWorkspaceExperienceManager::OnDismiss(CPenWorkspaceExperienceManager *this)
{
  _DWORD *v1; // eax
  HWND ForegroundWindow; // eax
  int started; // esi
  int v4; // edx
  unsigned int v6; // [esp+0h] [ebp-34h]
  const char *v7; // [esp+4h] [ebp-30h] BYREF
  int v8[9]; // [esp+8h] [ebp-2Ch] BYREF
  int retaddr; // [esp+38h] [ebp+4h]

  v1 = (_DWORD *)*((_DWORD *)SingleViewExperienceLogging::Instance() + 1);
  if ( *v1 > 5u )
    _tlgWriteTransfer_EventWriteTransfer(
      (int)v1,
      (unsigned __int8 *)&word_100556F2,
      0,
      0,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v8);
  if ( !*((_DWORD *)this + 101) )
  {
    ForegroundWindow = GetForegroundWindow();
    if ( !GetWindowBand(ForegroundWindow, &v7) )
    {
      started = -2147418113;
      v4 = 765;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        v4,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (void *)started,
        v6,
        v7,
        v8[0]);
      return started;
    }
    if ( v7 == (const char *)13 || v7 == (const char *)6 )
    {
      started = CPenWorkspaceExperienceManager::StartDismiss((CPenWorkspaceExperienceManager *)((char *)this - 8));
      if ( started < 0 )
      {
        v4 = 768;
        goto LABEL_6;
      }
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenDetachIWS>::__private_IsEnabledPreCheck(`wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetImpl'::`2'::impl);
    PWSExperienceManagerTelemetry::InkWorkspace_LightDismissEvent();
  }
  return 0;
}
