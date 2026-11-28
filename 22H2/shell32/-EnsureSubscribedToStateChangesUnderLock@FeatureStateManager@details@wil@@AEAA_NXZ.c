/*
 * XREFs of ?EnsureSubscribedToStateChangesUnderLock@FeatureStateManager@details@wil@@AEAA_NXZ @ 0x1800B0E50
 * Callers:
 *     ?WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x1800B07C0 (-WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     wil_details_NtQueryWnfStateData @ 0x180120564 (wil_details_NtQueryWnfStateData.c)
 *     wil_details_RtlRegisterFeatureConfigurationChangeNotification @ 0x1801207FC (wil_details_RtlRegisterFeatureConfigurationChangeNotification.c)
 *     wil_details_RtlSubscribeWnfStateChangeNotification @ 0x180120878 (wil_details_RtlSubscribeWnfStateChangeNotification.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x1801DAFDC (--1last_error_context@wil@@QEAA@XZ.c)
 *     ?UnsubscribeWilWnf@details@wil@@YAXPEAU__WIL__WNF_USER_SUBSCRIPTION@@@Z @ 0x1801E5B00 (-UnsubscribeWilWnf@details@wil@@YAXPEAU__WIL__WNF_USER_SUBSCRIPTION@@@Z.c)
 */

char __fastcall wil::details::FeatureStateManager::EnsureSubscribedToStateChangesUnderLock(
        wil::details::FeatureStateManager *this,
        int a2,
        int a3)
{
  char v3; // di
  int v5; // eax
  wil::details **v6; // r14
  wil::details *v7; // r15
  int v8; // r12d
  int v9; // ebx
  struct __WIL__WNF_USER_SUBSCRIPTION *v10; // rdx
  int v11; // eax
  wil::details **v12; // r14
  wil::details *v13; // r15
  int v14; // r12d
  int v15; // ebx
  struct __WIL__WNF_USER_SUBSCRIPTION *v16; // rdx
  int v17; // eax
  int v19; // [rsp+40h] [rbp-20h] BYREF
  int v20; // [rsp+44h] [rbp-1Ch] BYREF
  __int64 v21; // [rsp+48h] [rbp-18h] BYREF
  __int64 v22; // [rsp+50h] [rbp-10h] BYREF

  v3 = 0;
  if ( *((_QWORD *)this + 20) )
  {
    v5 = 0;
  }
  else
  {
    *((_QWORD *)this + 20) = 0LL;
    v5 = wil_details_RtlRegisterFeatureConfigurationChangeNotification(
           _lambda_1ad7ecfab602a777ecf020873216a663_::_lambda_invoker_cdecl_,
           this);
  }
  if ( !v5 )
  {
    v6 = (wil::details **)((char *)this + 144);
    v21 = 0x418A073AA3BC7C75LL;
    if ( *((_QWORD *)this + 18) )
    {
      v11 = 0;
    }
    else
    {
      v19 = 0;
      v20 = 0;
      wil_details_NtQueryWnfStateData((unsigned int)&v21, a2, a3, (unsigned int)&v19, 0LL, (__int64)&v20);
      v7 = *v6;
      v8 = v19;
      v9 = v21;
      if ( *v6 )
      {
        LOBYTE(v22) = 0;
        HIDWORD(v22) = GetLastError();
        wil::details::UnsubscribeWilWnf(v7, v10);
        wil::last_error_context::~last_error_context((wil::last_error_context *)&v22);
      }
      *v6 = 0LL;
      v11 = wil_details_RtlSubscribeWnfStateChangeNotification(
              (int)this + 144,
              v9,
              v8,
              (unsigned int)&_lambda_0ae89f7ca77040da3af7dd229dfecfb4_::_lambda_invoker_cdecl_,
              (__int64)this);
    }
    if ( !v11 )
    {
      v12 = (wil::details **)((char *)this + 152);
      v22 = 0x418A073AA3BC88F5LL;
      if ( *((_QWORD *)this + 19) )
      {
        v17 = 0;
      }
      else
      {
        v19 = 0;
        v20 = 0;
        wil_details_NtQueryWnfStateData((unsigned int)&v22, a2, a3, (unsigned int)&v19, 0LL, (__int64)&v20);
        v13 = *v12;
        v14 = v19;
        v15 = v22;
        if ( *v12 )
        {
          LOBYTE(v21) = 0;
          HIDWORD(v21) = GetLastError();
          wil::details::UnsubscribeWilWnf(v13, v16);
          wil::last_error_context::~last_error_context((wil::last_error_context *)&v21);
        }
        *v12 = 0LL;
        v17 = wil_details_RtlSubscribeWnfStateChangeNotification(
                (int)this + 152,
                v15,
                v14,
                (unsigned int)&_lambda_0ae89f7ca77040da3af7dd229dfecfb4_::_lambda_invoker_cdecl_,
                (__int64)this);
      }
      if ( !v17 )
        return 1;
    }
  }
  return v3;
}
