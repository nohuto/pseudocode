/*
 * XREFs of ?SetState@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJW4ItemState@SoftLanding@345@@Z @ 0x1039B326
 * Callers:
 *     _lambda_a53c2d09db41be33ade449a9625f4eb9_::operator() @ 0x1014B749 (_lambda_a53c2d09db41be33ade449a9625f4eb9_--operator().c)
 *     ?Activate@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QAEJXZ @ 0x103968F6 (-Activate@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QAEJXZ.c)
 *     ?Dismiss@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJW4ToastDismissalReason@Notifications@35@@Z @ 0x103976F4 (-Dismiss@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJW4ToastDismissalReason@Notific.c)
 *     ?Failure@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJPAUIToastFailedEventArgs@Notifications@35@@Z @ 0x10397845 (-Failure@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJPAUIToastFailedEventArgs@Notif.c)
 *     ?Invoke@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJXZ @ 0x10398BFA (-Invoke@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

int __thiscall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::SetState(RTL_SRWLOCK *this, void *a2)
{
  RTL_SRWLOCK *v3; // edi
  void (__stdcall *v5)(PSRWLOCK); // [esp+10h] [ebp-14h] BYREF
  _DWORD v6[4]; // [esp+14h] [ebp-10h] BYREF

  v3 = this + 56;
  AcquireSRWLockExclusive(this + 56);
  this[49].Ptr = a2;
  v6[3] = 0;
  if ( v3 )
  {
    v6[0] = v3;
    v5 = ReleaseSRWLockExclusive;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v5, v6);
  }
  return 0;
}
