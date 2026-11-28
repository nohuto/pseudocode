/*
 * XREFs of ?OnSignaled@SubscriptionList@details_abi@wil@@QAEXAAVsrwlock@3@@Z @ 0x69A2493C
 * Callers:
 *     ?_lambda_invoker_stdcall_@_lambda_77c69ec77c2e182bbb26fd2c4014c4e3_@@CGXPAX@Z @ 0x69A23F80 (-_lambda_invoker_stdcall_@_lambda_77c69ec77c2e182bbb26fd2c4014c4e3_@@CGXPAX@Z.c)
 *     ?FlushUsage@FeatureStateManager@details@wil@@QAEXXZ @ 0x69A24815 (-FlushUsage@FeatureStateManager@details@wil@@QAEXXZ.c)
 *     ?OnStateChange@FeatureStateManager@details@wil@@QAEXXZ @ 0x69A24AD3 (-OnStateChange@FeatureStateManager@details@wil@@QAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void __thiscall wil::details_abi::SubscriptionList::OnSignaled(_RTL_CRITICAL_SECTION *this, RTL_SRWLOCK *SRWLock)
{
  _RTL_CRITICAL_SECTION *v2; // eax
  unsigned int v3; // esi
  unsigned int v4; // edi
  void (__stdcall *SpinCount)(LPCRITICAL_SECTION); // ecx
  _DWORD *v6; // eax
  void *v7; // eax
  void (__stdcall *v8)(PSRWLOCK); // [esp+Ch] [ebp-18h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [esp+10h] [ebp-14h]
  LPCRITICAL_SECTION v10; // [esp+14h] [ebp-10h] BYREF
  void *v11; // [esp+18h] [ebp-Ch] BYREF
  void (__stdcall *v12)(LPCRITICAL_SECTION); // [esp+1Ch] [ebp-8h] BYREF

  lpCriticalSection = this;
  AcquireSRWLockShared(SRWLock);
  v2 = lpCriticalSection;
  v3 = (unsigned int)(HIDWORD(lpCriticalSection->SpinCount) - LODWORD(lpCriticalSection->SpinCount)) >> 3;
  if ( SRWLock )
  {
    v11 = SRWLock;
    v8 = ReleaseSRWLockShared;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v8, &v11);
    v2 = lpCriticalSection;
  }
  v4 = 0;
  while ( v4 < v3 )
  {
    v11 = 0;
    v8 = 0;
    EnterCriticalSection(v2);
    AcquireSRWLockExclusive(SRWLock);
    if ( v4 < v3 )
    {
      SpinCount = (void (__stdcall *)(LPCRITICAL_SECTION))lpCriticalSection->SpinCount;
      v12 = SpinCount;
      v6 = (_DWORD *)((char *)SpinCount + 8 * v4);
      while ( !*v6 )
      {
        ++v4;
        v6 += 2;
        if ( v4 >= v3 )
          goto LABEL_10;
      }
      v8 = (void (__stdcall *)(PSRWLOCK))*((_DWORD *)SpinCount + 2 * v4);
      v7 = (void *)*((_DWORD *)v12 + 2 * v4++ + 1);
      v11 = v7;
    }
LABEL_10:
    if ( SRWLock )
    {
      v12 = (void (__stdcall *)(LPCRITICAL_SECTION))SRWLock;
      v10 = (LPCRITICAL_SECTION)ReleaseSRWLockExclusive;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v10, &v12);
    }
    if ( v8 )
      v8((PSRWLOCK)v11);
    v2 = lpCriticalSection;
    if ( lpCriticalSection )
    {
      v10 = lpCriticalSection;
      v12 = LeaveCriticalSection;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v12, &v10);
      v2 = lpCriticalSection;
    }
  }
}
