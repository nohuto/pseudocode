/*
 * XREFs of ?OnSignaled@SubscriptionList@details_abi@wil@@QAEXAAVsrwlock@3@@Z @ 0x101A6767
 * Callers:
 *     ?_lambda_invoker_stdcall_@_lambda_77c69ec77c2e182bbb26fd2c4014c4e3_@@CGXPAX@Z @ 0x101A4F50 (-_lambda_invoker_stdcall_@_lambda_77c69ec77c2e182bbb26fd2c4014c4e3_@@CGXPAX@Z.c)
 *     ?FlushUsage@FeatureStateManager@details@wil@@QAEXXZ @ 0x101A60C4 (-FlushUsage@FeatureStateManager@details@wil@@QAEXXZ.c)
 *     ?OnStateChange@FeatureStateManager@details@wil@@QAEXXZ @ 0x101A68EA (-OnStateChange@FeatureStateManager@details@wil@@QAEXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void __thiscall wil::details_abi::SubscriptionList::OnSignaled(_RTL_CRITICAL_SECTION *this, RTL_SRWLOCK *SRWLock)
{
  unsigned int v3; // esi
  unsigned int v4; // eax
  int SpinCount; // edx
  bool v6; // zf
  unsigned int v7; // ecx
  wil::TraceLoggingProvider *v8; // ecx
  void (__stdcall *v9)(PSRWLOCK); // [esp+10h] [ebp-20h] BYREF
  void (__stdcall *v10)(LPCRITICAL_SECTION); // [esp+14h] [ebp-1Ch] BYREF
  RTL_SRWLOCK *v11; // [esp+18h] [ebp-18h] BYREF
  wil::TraceLoggingProvider *v12; // [esp+1Ch] [ebp-14h] BYREF
  unsigned int v13; // [esp+20h] [ebp-10h]
  int v14; // [esp+2Ch] [ebp-4h]

  AcquireSRWLockShared(SRWLock);
  v3 = (unsigned int)(HIDWORD(this->SpinCount) - LODWORD(this->SpinCount)) >> 3;
  v14 = 0;
  if ( SRWLock )
  {
    v11 = SRWLock;
    v12 = (wil::TraceLoggingProvider *)ReleaseSRWLockShared;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v12, &v11);
  }
  v14 = -1;
  v13 = 0;
  while ( v13 < v3 )
  {
    v11 = 0;
    v12 = 0;
    EnterCriticalSection(this);
    AcquireSRWLockExclusive(SRWLock);
    v4 = v13;
    if ( v13 < v3 )
    {
      SpinCount = this->SpinCount;
      while ( 1 )
      {
        v6 = *(_DWORD *)(SpinCount + 8 * v4) == 0;
        v7 = v4 + 1;
        v13 = v4 + 1;
        if ( !v6 )
          break;
        ++v4;
        v13 = v7;
        if ( v7 >= v3 )
          goto LABEL_10;
      }
      v8 = *(wil::TraceLoggingProvider **)(SpinCount + 8 * v4);
      v11 = *(RTL_SRWLOCK **)(SpinCount + 8 * v4 + 4);
      v12 = v8;
    }
LABEL_10:
    v14 = 1;
    if ( SRWLock )
    {
      v10 = (void (__stdcall *)(LPCRITICAL_SECTION))SRWLock;
      v9 = ReleaseSRWLockExclusive;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v9, &v10);
    }
    v14 = -1;
    if ( v12 )
      ((void (__stdcall *)(RTL_SRWLOCK *))v12)(v11);
    if ( this )
    {
      v9 = (void (__stdcall *)(PSRWLOCK))this;
      v10 = LeaveCriticalSection;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v10, &v9);
    }
  }
}
