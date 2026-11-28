/*
 * XREFs of _lambda_48f1238b749b55f2dd277d401f97b477_::operator() @ 0x1014D23D
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_48f1238b749b55f2dd277d401f97b477___::Run @ 0x1014D4F0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_48f1238b749b55f2dd277d401f97b477___--Run.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockExclusive@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x100A895A (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1-ReleaseSRW.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     __Init_thread_footer @ 0x10127A4C (__Init_thread_footer.c)
 *     __Init_thread_header @ 0x10127A9F (__Init_thread_header.c)
 *     _lambda_005a5c9593bebe935ae1fff16c6f7a06_::operator() @ 0x1014D200 (_lambda_005a5c9593bebe935ae1fff16c6f7a06_--operator().c)
 *     _lambda_fb4efdeae573cb58dcbd1aca79683132_::operator() @ 0x1014D443 (_lambda_fb4efdeae573cb58dcbd1aca79683132_--operator().c)
 *     ??1ActivityThreadWatcher@wil@@QAE@XZ @ 0x101E61D2 (--1ActivityThreadWatcher@wil@@QAE@XZ.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE?AVActivityThreadWatcher@2@XZ @ 0x102A1C1F (-ContinueOnCurrentThread@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@.c)
 *     ?wait@?$event_t@V?$unique_storage@U?$resource_policy@PAXP6GXPAX@Z$1?CloseHandle@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QBE_NK@Z @ 0x1039D864 (-wait@-$event_t@V-$unique_storage@U-$resource_policy@PAXP6GXPAX@Z$1-CloseHandle@details@wil@@YGX.c)
 *     ?Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QAEJXZ @ 0x103A11FE (-Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QAEJXZ.c)
 *     ?_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJXZ @ 0x103A193F (-_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJXZ.c)
 *     ?SHRegGetDWORDWithDefault@@YGXPAUHKEY__@@PBG1KPAK@Z @ 0x103D98EC (-SHRegGetDWORDWithDefault@@YGXPAUHKEY__@@PBG1KPAK@Z.c)
 */

void *__thiscall lambda_48f1238b749b55f2dd277d401f97b477_::operator()(int this)
{
  int v2; // esi
  int v3; // eax
  Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *v4; // ecx
  void *v5; // eax
  void *v6; // esi
  void *v7; // eax
  unsigned int v9; // [esp+0h] [ebp-48h]
  unsigned int *v10; // [esp+4h] [ebp-44h]
  int v11; // [esp+8h] [ebp-40h]
  RTL_SRWLOCK *v12; // [esp+Ch] [ebp-3Ch] BYREF
  int v13; // [esp+10h] [ebp-38h] BYREF
  char v14; // [esp+14h] [ebp-34h]
  char v15[4]; // [esp+18h] [ebp-30h] BYREF
  int v16; // [esp+1Ch] [ebp-2Ch]
  char v17; // [esp+20h] [ebp-28h]
  _BYTE v18[36]; // [esp+24h] [ebp-24h] BYREF
  void *retaddr; // [esp+4Ch] [ebp+4h]

  v2 = this + 4;
  wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (struct wil::details::IFailureCallback *)(this + 4),
    (wil::details::StoredCallContextInfo *)v18);
  v3 = *(_DWORD *)(this + 192);
  v4 = *(Windows::Internal::UI::SoftLanding::CSoftLandingPresenter **)this;
  *(_DWORD *)v15 = this;
  v16 = v2;
  v13 = v3;
  v5 = (void *)Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_PresentCreative(v4);
  v6 = v5;
  if ( (int)v5 >= 0 )
  {
    if ( *(_DWORD *)(*(_DWORD *)this + 36) )
    {
      if ( __TSS0__BF____R_lambda_48f1238b749b55f2dd277d401f97b477___QAE_XZ_4HA > *(_DWORD *)(*((_DWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                                                              + _tls_index)
                                                                                            + 4) )
      {
        _Init_thread_header(&__TSS0__BF____R_lambda_48f1238b749b55f2dd277d401f97b477___QAE_XZ_4HA);
        if ( __TSS0__BF____R_lambda_48f1238b749b55f2dd277d401f97b477___QAE_XZ_4HA == -1 )
        {
          `_lambda_48f1238b749b55f2dd277d401f97b477_::operator()'::`21'::regkeylock.Ptr = 0;
          _Init_thread_footer(&__TSS0__BF____R_lambda_48f1238b749b55f2dd277d401f97b477___QAE_XZ_4HA);
        }
      }
      AcquireSRWLockExclusive(&`_lambda_48f1238b749b55f2dd277d401f97b477_::operator()'::`21'::regkeylock);
      v12 = &`_lambda_48f1238b749b55f2dd277d401f97b477_::operator()'::`21'::regkeylock;
      if ( *(_DWORD *)&`_lambda_48f1238b749b55f2dd277d401f97b477_::operator()'::`20'::dwTimeInMilliseconds == -1 )
        SHRegGetDWORDWithDefault(
          (HKEY)&stru_1004674C,
          (const unsigned __int16 *)0x493E0,
          &`_lambda_48f1238b749b55f2dd277d401f97b477_::operator()'::`20'::dwTimeInMilliseconds,
          v9,
          v10);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__stdcall *)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned int,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__stdcall *)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned int,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((int *)&v12);
      if ( !(unsigned __int8)wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (__stdcall *)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>::wait(
                               *(_DWORD *)this + 228,
                               *(_DWORD *)&`_lambda_48f1238b749b55f2dd277d401f97b477_::operator()'::`20'::dwTimeInMilliseconds) )
      {
        v7 = (void *)Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Withdraw(*(Windows::Internal::UI::SoftLanding::CSoftLandingPresenter **)this);
        if ( (int)v7 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
            v7,
            v9,
            (const char *)v10,
            v11);
      }
    }
    v6 = 0;
  }
  else
  {
    if ( v5 != (void *)-2147319765 && v5 != (void *)-2147024713 )
      wil::details::in1diag3::Return_Hr(
        970,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        v5,
        v9,
        (const char *)v10,
        v11);
    v14 = 0;
    lambda_fb4efdeae573cb58dcbd1aca79683132_::operator()(&v13);
  }
  v17 = 0;
  lambda_005a5c9593bebe935ae1fff16c6f7a06_::operator()(v15);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v18);
  return v6;
}
