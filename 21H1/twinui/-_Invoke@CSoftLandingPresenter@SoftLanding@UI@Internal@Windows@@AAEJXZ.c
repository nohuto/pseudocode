/*
 * XREFs of ?_Invoke@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJXZ @ 0x103A18A5
 * Callers:
 *     ?Invoke@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UAGJPAUIToastNotification@Notifications@35@PAUIInspectable@@@Z @ 0x1039F0E0 (-Invoke@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UAGJPAUIToastNotification@Notific.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_CleanupNotification@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJXZ @ 0x103A1522 (-_CleanupNotification@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJXZ.c)
 *     ?_SetState@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJW4ItemState@2345@@Z @ 0x103A1F26 (-_SetState@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJW4ItemState@2345@@Z.c)
 */

void *__thiscall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_Invoke(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *this)
{
  void *v2; // eax
  void *v3; // eax
  void *v4; // esi
  unsigned int v6; // [esp+0h] [ebp-8h]
  const char *v7; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  void *retaddr; // [esp+Ch] [ebp+4h]

  v2 = (void *)Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_SetState(this, 2);
  if ( (int)v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      v2,
      v6,
      v7,
      savedregs);
  v3 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_CleanupNotification(this);
  v4 = v3;
  if ( (int)v3 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    1129,
    (int)retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    v3,
    v6,
    v7,
    savedregs);
  return v4;
}
