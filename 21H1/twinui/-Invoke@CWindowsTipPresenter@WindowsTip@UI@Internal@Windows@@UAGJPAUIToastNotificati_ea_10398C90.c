/*
 * XREFs of ?Invoke@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UAGJPAUIToastNotification@Notifications@35@PAUIToastDismissedEventArgs@735@@Z @ 0x10398C90
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Dismiss@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJW4ToastDismissalReason@Notifications@35@@Z @ 0x103976F4 (-Dismiss@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJW4ToastDismissalReason@Notific.c)
 */

void *__stdcall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::Invoke(
        HSTRING *this,
        struct Windows::UI::Notifications::IToastNotification *a2,
        struct Windows::UI::Notifications::IToastDismissedEventArgs *a3)
{
  void *v3; // esi
  int v4; // edx
  unsigned int v6; // [esp+0h] [ebp-8h]
  const char *v7; // [esp+4h] [ebp-4h] BYREF
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  v3 = (void *)(*(int (__thiscall **)(_DWORD, struct Windows::UI::Notifications::IToastDismissedEventArgs *, const char **))(*(_DWORD *)a3 + 24))(
                 *(_DWORD *)(*(_DWORD *)a3 + 24),
                 a3,
                 &v7);
  if ( (int)v3 < 0 )
  {
    v4 = 1025;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      v4,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      v3,
      v6,
      v7,
      savedregs);
    return v3;
  }
  v3 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::Dismiss(this - 3, (unsigned int)v7);
  if ( (int)v3 < 0 )
  {
    v4 = 1026;
    goto LABEL_5;
  }
  return v3;
}
