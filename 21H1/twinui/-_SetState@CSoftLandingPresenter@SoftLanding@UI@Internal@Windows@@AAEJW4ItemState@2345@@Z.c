/*
 * XREFs of ?_SetState@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJW4ItemState@2345@@Z @ 0x103A1F26
 * Callers:
 *     _lambda_fb4efdeae573cb58dcbd1aca79683132_::operator() @ 0x1014D443 (_lambda_fb4efdeae573cb58dcbd1aca79683132_--operator().c)
 *     _lambda_2a064862537d723dbd7f732c05faa41c_::operator() @ 0x1039E31E (_lambda_2a064862537d723dbd7f732c05faa41c_--operator().c)
 *     ?Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QAEJXZ @ 0x1039E372 (-Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QAEJXZ.c)
 *     ?_Dismiss@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJW4ToastDismissalReason@Notifications@35@@Z @ 0x103A1583 (-_Dismiss@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJW4ToastDismissalReason@Noti.c)
 *     ?_Failure@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJPAUIToastFailedEventArgs@Notifications@35@@Z @ 0x103A1747 (-_Failure@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJPAUIToastFailedEventArgs@No.c)
 *     ?_Invoke@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJXZ @ 0x103A18A5 (-_Invoke@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void *__thiscall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_SetState(int this, int a2)
{
  int v3; // ebx
  int v4; // eax
  void *v5; // eax
  void *v6; // esi
  unsigned int v8; // [esp+0h] [ebp-2Ch]
  const char *v9; // [esp+4h] [ebp-28h]
  int v10; // [esp+8h] [ebp-24h]
  int v11; // [esp+14h] [ebp-18h]
  void (__stdcall *v12)(PSRWLOCK); // [esp+18h] [ebp-14h] BYREF
  int v13[3]; // [esp+1Ch] [ebp-10h] BYREF
  int v14; // [esp+28h] [ebp-4h]
  int retaddr; // [esp+30h] [ebp+4h]

  v3 = this + 232;
  AcquireSRWLockExclusive((PSRWLOCK)(this + 232));
  v4 = *(_DWORD *)(this + 204);
  v11 = v4;
  *(_DWORD *)(this + 204) = a2;
  v14 = 0;
  if ( v3 )
  {
    v13[0] = v3;
    v12 = ReleaseSRWLockExclusive;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v12, v13);
    v4 = v11;
  }
  v14 = -1;
  if ( v4 == a2 )
    return 0;
  v5 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, int))(**(_DWORD **)(this + 148) + 16))(
                 *(_DWORD *)(**(_DWORD **)(this + 148) + 16),
                 *(_DWORD *)(this + 148),
                 a2);
  v6 = v5;
  if ( (int)v5 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    1225,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    v5,
    v8,
    v9,
    v10);
  return v6;
}
