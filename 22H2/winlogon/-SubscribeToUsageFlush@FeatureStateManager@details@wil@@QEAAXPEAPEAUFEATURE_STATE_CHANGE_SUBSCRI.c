/*
 * XREFs of ?SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z@Z @ 0x140021A98
 * Callers:
 *     ?WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x14002C470 (-WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_.c)
 * Callees:
 *     ?SubscribeUnderLock@SubscriptionList@details_abi@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x140021C40 (-SubscribeUnderLock@SubscriptionList@details_abi@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPT.c)
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x140027B44 (-Acquire@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x14002A294 (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x1400644C0 (--0last_error_context@wil@@QEAA@XZ.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x140064648 (--1last_error_context@wil@@QEAA@XZ.c)
 */

void __fastcall wil::details::FeatureStateManager::SubscribeToUsageFlush(
        wil::details::FeatureStateManager *this,
        struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **a2,
        void (*a3)(void *))
{
  __int64 v6; // rsi
  __int64 v7; // rcx
  RTL_SRWLOCK *v8; // rdi
  RTL_SRWLOCK *v9; // rbp
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF
  char v11; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  if ( *(_BYTE *)this && !wil::ProcessShutdownInProgress(this) )
  {
    if ( *((_QWORD *)this + 3) )
    {
      v8 = (RTL_SRWLOCK *)((char *)this + 32);
    }
    else
    {
      wil::last_error_context::last_error_context((wil::last_error_context *)&v11);
      if ( *((_QWORD *)this + 3) )
      {
        v6 = 0LL;
      }
      else
      {
        if ( !*((_QWORD *)this + 2) )
        {
          v7 = *((_QWORD *)this + 1);
          v10 = 0LL;
          if ( (int)wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Acquire(v7, &v10) >= 0
            && !*((_QWORD *)this + 2) )
          {
            *((_QWORD *)this + 2) = v10;
          }
        }
        v6 = (*((_QWORD *)this + 2) + 32LL) & -(__int64)(*((_QWORD *)this + 2) != 0LL);
      }
      v8 = (RTL_SRWLOCK *)((char *)this + 32);
      AcquireSRWLockExclusive((PSRWLOCK)this + 4);
      if ( !*((_QWORD *)this + 3) )
        *((_QWORD *)this + 3) = v6;
      if ( this != (wil::details::FeatureStateManager *)-32LL )
        ReleaseSRWLockExclusive((PSRWLOCK)this + 4);
      wil::last_error_context::~last_error_context((wil::last_error_context *)&v11);
    }
    if ( *((_QWORD *)this + 3) )
    {
      AcquireSRWLockExclusive(v8);
      if ( !*((_QWORD *)this + 30) )
      {
        if ( *((_QWORD *)this + 3) )
        {
          *((_QWORD *)this + 30) = 0LL;
          v9 = (RTL_SRWLOCK *)*((_QWORD *)this + 3);
          AcquireSRWLockExclusive(v9);
          wil::details_abi::SubscriptionList::SubscribeUnderLock(
            (wil::details_abi::SubscriptionList *)&v9[25],
            (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **)this + 30,
            (void (*)(void *))_lambda_152aa9d2a3a0648fa2fa7fcef514b376_::_lambda_invoker_cdecl_,
            this);
          if ( v9 )
            ReleaseSRWLockExclusive(v9);
        }
      }
      wil::details_abi::SubscriptionList::SubscribeUnderLock(
        (wil::details::FeatureStateManager *)((char *)this + 168),
        a2,
        a3,
        0LL);
      if ( *a2 )
        *a2 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)((unsigned __int64)*a2 | 0x80000000);
      if ( v8 )
        ReleaseSRWLockExclusive(v8);
    }
  }
}
