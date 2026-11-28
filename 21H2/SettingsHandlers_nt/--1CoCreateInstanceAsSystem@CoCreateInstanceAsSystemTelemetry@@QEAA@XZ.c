/*
 * XREFs of ??1CoCreateInstanceAsSystem@CoCreateInstanceAsSystemTelemetry@@QEAA@XZ @ 0x1801B8D50
 * Callers:
 *     CoCreateInstanceAsSystem @ 0x1801B97C0 (CoCreateInstanceAsSystem.c)
 * Callees:
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z @ 0x18000EBF0 (-WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800B1D1C (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?StopActivity@CoCreateInstanceAsSystem@CoCreateInstanceAsSystemTelemetry@@MEAAXXZ @ 0x1801B8AE0 (-StopActivity@CoCreateInstanceAsSystem@CoCreateInstanceAsSystemTelemetry@@MEAAXXZ.c)
 *     ??1?$ActivityData@VCoCreateInstanceAsSystemLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801B9050 (--1-$ActivityData@VCoCreateInstanceAsSystemLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$A.c)
 *     ?LockExclusive@?$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1801B9E3C (-LockExclusive@-$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgRe.c)
 *     ??3@YAXPEAX@Z @ 0x180227184 (--3@YAXPEAX@Z.c)
 *     memset_0 @ 0x180228194 (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CoCreateInstanceAsSystemTelemetry::CoCreateInstanceAsSystem::~CoCreateInstanceAsSystem(
        CoCreateInstanceAsSystemTelemetry::CoCreateInstanceAsSystem *this)
{
  char v2; // si
  volatile signed __int32 *v3; // rcx
  char *v4; // rdi
  _DWORD *v5; // rcx
  int v6; // eax
  int v7; // edx
  volatile signed __int32 *v8; // rcx
  char *v9; // rdi
  const struct wil::FailureInfo *v10; // rdx
  _BYTE v11[144]; // [rsp+30h] [rbp-98h] BYREF
  PSRWLOCK SRWLock; // [rsp+D0h] [rbp+8h] BYREF

  *(_QWORD *)this = &CoCreateInstanceAsSystemTelemetry::CoCreateInstanceAsSystem::`vftable';
  v2 = 1;
  if ( !*((_QWORD *)this + 38) )
    goto LABEL_12;
  wil::ActivityBase<CoCreateInstanceAsSystemLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    this,
    &SRWLock);
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 38);
  if ( !v3 || *v3 != 1 )
  {
    v2 = 0;
    if ( v3 )
    {
      if ( _InterlockedExchangeAdd(v3, 0xFFFFFFFF) == 1 )
      {
        v4 = (char *)*((_QWORD *)this + 38);
        if ( v4 )
        {
          wil::ActivityBase<CoCreateInstanceAsSystemLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CoCreateInstanceAsSystemLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<CoCreateInstanceAsSystemLogging,_TlgReflectorTag_Param0IsProviderType>(v4 + 8);
          operator delete(v4);
        }
      }
      *((_QWORD *)this + 38) = 0LL;
    }
  }
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  if ( v2 )
  {
LABEL_12:
    v5 = (_DWORD *)*((_QWORD *)this + 6);
    if ( *v5 == 1 )
    {
      v6 = -2147024322;
      if ( (int)v5[21] < 0 )
        v6 = v5[21];
      v7 = v5[18];
      if ( v7 < 1 )
      {
        memset_0(v11, 0, sizeof(v11));
        wil::details::WilFailFast((wil::details *)v11, v10);
      }
      if ( (int)v5[19] >= 0 )
        v5[19] = v6;
      v5[18] = v7 - 1;
      CoCreateInstanceAsSystemTelemetry::CoCreateInstanceAsSystem::StopActivity(this);
    }
  }
  v8 = (volatile signed __int32 *)*((_QWORD *)this + 38);
  if ( v8 )
  {
    if ( _InterlockedExchangeAdd(v8, 0xFFFFFFFF) == 1 )
    {
      v9 = (char *)*((_QWORD *)this + 38);
      if ( v9 )
      {
        wil::ActivityBase<CoCreateInstanceAsSystemLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CoCreateInstanceAsSystemLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<CoCreateInstanceAsSystemLogging,_TlgReflectorTag_Param0IsProviderType>(v9 + 8);
        operator delete(v9);
      }
    }
    *((_QWORD *)this + 38) = 0LL;
  }
  wil::ActivityBase<CoCreateInstanceAsSystemLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CoCreateInstanceAsSystemLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<CoCreateInstanceAsSystemLogging,_TlgReflectorTag_Param0IsProviderType>((char *)this + 56);
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((CoCreateInstanceAsSystemTelemetry::CoCreateInstanceAsSystem *)((char *)this + 8));
}
