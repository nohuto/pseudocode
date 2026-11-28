/*
 * XREFs of ?SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z@Z @ 0x1800B0870
 * Callers:
 *     ?WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x1800B07C0 (-WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_.c)
 * Callees:
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x18008F3A8 (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 *     ?SubscribeUnderLock@SubscriptionList@details_abi@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x1800B0A18 (-SubscribeUnderLock@SubscriptionList@details_abi@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPT.c)
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x1800B0C64 (-Acquire@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x1801DADAC (--0last_error_context@wil@@QEAA@XZ.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x1801DAFDC (--1last_error_context@wil@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::FeatureStateManager::SubscribeToUsageFlush(
        wil::details::FeatureStateManager *this,
        struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **a2,
        void (*a3)(void *))
{
  __int64 v6; // rbx
  RTL_SRWLOCK *v7; // rsi
  RTL_SRWLOCK *v8; // rbp
  __int64 v9; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v10[6]; // [rsp+28h] [rbp-30h] BYREF

  *a2 = 0LL;
  if ( *(_BYTE *)this && !wil::ProcessShutdownInProgress(this) )
  {
    if ( *((_QWORD *)this + 3) )
    {
      v7 = (RTL_SRWLOCK *)((char *)this + 32);
    }
    else
    {
      wil::last_error_context::last_error_context((wil::last_error_context *)v10);
      if ( *((_QWORD *)this + 3) )
      {
        v6 = 0LL;
      }
      else
      {
        if ( !*((_QWORD *)this + 2) )
        {
          v9 = 0LL;
          if ( (int)wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Acquire(
                      *((_QWORD *)this + 1),
                      &v9) >= 0
            && !*((_QWORD *)this + 2) )
          {
            *((_QWORD *)this + 2) = v9;
          }
        }
        v6 = (*((_QWORD *)this + 2) + 32LL) & -(__int64)(*((_QWORD *)this + 2) != 0LL);
      }
      v7 = (RTL_SRWLOCK *)((char *)this + 32);
      AcquireSRWLockExclusive((PSRWLOCK)this + 4);
      if ( !*((_QWORD *)this + 3) )
        *((_QWORD *)this + 3) = v6;
      if ( this != (wil::details::FeatureStateManager *)-32LL )
        ReleaseSRWLockExclusive((PSRWLOCK)this + 4);
      wil::last_error_context::~last_error_context((wil::last_error_context *)v10);
    }
    if ( *((_QWORD *)this + 3) )
    {
      AcquireSRWLockExclusive(v7);
      v10[0] = v7;
      if ( !*((_QWORD *)this + 30) )
      {
        v8 = (RTL_SRWLOCK *)*((_QWORD *)this + 3);
        if ( v8 )
        {
          *((_QWORD *)this + 30) = 0LL;
          AcquireSRWLockExclusive(v8);
          wil::details_abi::SubscriptionList::SubscribeUnderLock(
            (wil::details_abi::SubscriptionList *)&v8[25],
            (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **)this + 30,
            (void (*)(void *))_lambda_152aa9d2a3a0648fa2fa7fcef514b376_::_lambda_invoker_cdecl_,
            this);
          ReleaseSRWLockExclusive(v8);
        }
      }
      wil::details_abi::SubscriptionList::SubscribeUnderLock(
        (wil::details::FeatureStateManager *)((char *)this + 168),
        a2,
        a3,
        0LL);
      if ( *a2 )
        *a2 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)((unsigned __int64)*a2 | 0x80000000);
      if ( v7 )
        ReleaseSRWLockExclusive(v7);
    }
  }
}
