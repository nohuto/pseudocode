/*
 * XREFs of ?Invoke@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJXZ @ 0x10398BFA
 * Callers:
 *     ?Invoke@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UAGJPAUIToastNotification@Notifications@35@PAUIInspectable@@@Z @ 0x10398C50 (-Invoke@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UAGJPAUIToastNotification@Notificat.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?CleanupNotification@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJXZ @ 0x10396FAF (-CleanupNotification@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJXZ.c)
 *     ?SetState@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJW4ItemState@SoftLanding@345@@Z @ 0x1039B326 (-SetState@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJW4ItemState@SoftLanding@345@@.c)
 */

void *__thiscall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::Invoke(
        Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *this)
{
  void *v2; // eax
  void *v3; // eax
  void *v4; // esi
  unsigned int v6; // [esp+0h] [ebp-8h]
  const char *v7; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  void *retaddr; // [esp+Ch] [ebp+4h]

  v2 = (void *)Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::SetState(this, 2);
  if ( (int)v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      v2,
      v6,
      v7,
      savedregs);
  v3 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::CleanupNotification(this);
  v4 = v3;
  if ( (int)v3 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    1489,
    (int)retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    v3,
    v6,
    v7,
    savedregs);
  return v4;
}
