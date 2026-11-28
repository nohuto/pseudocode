/*
 * XREFs of ?_CleanupNotification@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1803C2F24
 * Callers:
 *     ??1CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UEAA@XZ @ 0x1803BEF40 (--1CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UEAA@XZ.c)
 *     ?Invoke@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIToastNotification@Notifications@35@PEAUIInspectable@@@Z @ 0x1803C06A0 (-Invoke@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIToastNotification@Notif.c)
 *     ?_Dismiss@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ToastDismissalReason@Notifications@35@@Z @ 0x1803C2F90 (-_Dismiss@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ToastDismissalReason@Not.c)
 *     ?_Failure@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIToastFailedEventArgs@Notifications@35@@Z @ 0x1803C3150 (-_Failure@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIToastFailedEventArgs@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18009D930 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?Revoke@AgileGitPtr@@QEAAJXZ @ 0x180138388 (-Revoke@AgileGitPtr@@QEAAJXZ.c)
 *     ?_UnregisterToastEventHandlers@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1803C3E0C (-_UnregisterToastEventHandlers@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_CleanupNotification(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *this,
        void *a2)
{
  wil::details *v3; // rcx
  int v4; // eax
  unsigned int v5; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (wil::details *)*((_QWORD *)this + 47);
  if ( v3 )
    wil::details::SetEvent(v3, a2);
  v4 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_UnregisterToastEventHandlers(this);
  v5 = v4;
  if ( v4 >= 0 )
  {
    AgileGitPtr::Revoke((Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)((char *)this + 312));
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4AF,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
}
