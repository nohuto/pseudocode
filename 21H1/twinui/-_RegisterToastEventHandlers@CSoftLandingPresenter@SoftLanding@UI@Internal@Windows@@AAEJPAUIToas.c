/*
 * XREFs of ?_RegisterToastEventHandlers@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJPAUIToastNotification@Notifications@35@@Z @ 0x103A1CBA
 * Callers:
 *     CreateAndShowNotification__lambda_42aa89ff4082d81941ca17eaeab42549___ @ 0x1014CCB0 (CreateAndShowNotification__lambda_42aa89ff4082d81941ca17eaeab42549___.c)
 * Callees:
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAVAgileRef@23@XZ @ 0x100A681B (--B-$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAVAgileRef@23@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ??$AsAgile@UIToastNotification@Notifications@UI@Windows@@@WRL@Microsoft@@YGJPAUIToastNotification@Notifications@UI@Windows@@PAVAgileRef@01@@Z @ 0x10395EE6 (--$AsAgile@UIToastNotification@Notifications@UI@Windows@@@WRL@Microsoft@@YGJPAUIToastNotificatio.c)
 *     ?_UnregisterToastEventHandlers@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJXZ @ 0x103A21C1 (-_UnregisterToastEventHandlers@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJXZ.c)
 */

void *__thiscall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_RegisterToastEventHandlers(
        RTL_SRWLOCK *this,
        IUnknown *pUnk)
{
  void *v3; // eax
  int *v4; // eax
  void *v5; // esi
  int v6; // edx
  unsigned int v8; // [esp+0h] [ebp-34h]
  const char *v9; // [esp+4h] [ebp-30h]
  int v10; // [esp+8h] [ebp-2Ch]
  void (__stdcall *v11)(PSRWLOCK); // [esp+14h] [ebp-20h] BYREF
  RTL_SRWLOCK *v12; // [esp+18h] [ebp-1Ch] BYREF
  void (__stdcall *v13)(PSRWLOCK); // [esp+1Ch] [ebp-18h] BYREF
  RTL_SRWLOCK *v14; // [esp+20h] [ebp-14h] BYREF
  RTL_SRWLOCK *v15; // [esp+24h] [ebp-10h] BYREF
  int v16; // [esp+30h] [ebp-4h]
  void *retaddr; // [esp+38h] [ebp+4h]

  v3 = (void *)Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_UnregisterToastEventHandlers((Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)this);
  if ( (int)v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      v3,
      v8,
      v9,
      v10);
  AcquireSRWLockExclusive(this + 60);
  v15 = this + 46;
  v4 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *((int **)&v15);
  Microsoft::WRL::AsAgile<Windows::UI::Notifications::IToastNotification>(pUnk, (IAgileReference **)v4);
  v5 = (void *)((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, char *, RTL_SRWLOCK *))pUnk->__vftable[3].Release)(
                 pUnk->__vftable[3].Release,
                 pUnk,
                 this != 0 ? (char *)&this[2] : 0,
                 &this[40]);
  if ( (int)v5 < 0 )
  {
    v6 = 573;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      v6,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      v5,
      v8,
      v9,
      v10);
    v16 = 0;
    if ( this != (RTL_SRWLOCK *)-240 )
    {
      v13 = ReleaseSRWLockExclusive;
      v14 = this + 60;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v13, &v14);
    }
    v16 = -1;
    return v5;
  }
  v5 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, char *, RTL_SRWLOCK *))pUnk->__vftable[3].QueryInterface)(
                 pUnk->__vftable[3].QueryInterface,
                 pUnk,
                 this != 0 ? (char *)&this[3] : 0,
                 &this[42]);
  if ( (int)v5 < 0 )
  {
    v6 = 574;
    goto LABEL_9;
  }
  v5 = (void *)((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, char *, RTL_SRWLOCK *))pUnk->__vftable[4].AddRef)(
                 pUnk->__vftable[4].AddRef,
                 pUnk,
                 this != 0 ? (char *)&this[4] : 0,
                 &this[44]);
  if ( (int)v5 < 0 )
  {
    v6 = 575;
    goto LABEL_9;
  }
  v16 = 1;
  if ( this != (RTL_SRWLOCK *)-240 )
  {
    v12 = this + 60;
    v11 = ReleaseSRWLockExclusive;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v11, &v12);
  }
  return 0;
}
