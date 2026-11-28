/*
 * XREFs of ?Unsubscribe@SubscriptionList@details_abi@wil@@QAEXAAVsrwlock@3@PAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z @ 0x69A24ED5
 * Callers:
 *     ?UnsubscribeProcessWideUsageFlush@details@wil@@YGXPAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z @ 0x69A24F70 (-UnsubscribeProcessWideUsageFlush@details@wil@@YGXPAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z.c)
 *     ?WilApiImpl_UnsubscribeFeatureStateChangeNotification@details@wil@@YGXPAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z @ 0x69A24FD0 (-WilApiImpl_UnsubscribeFeatureStateChangeNotification@details@wil@@YGXPAUFEATURE_STATE_CHANGE_SU.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void __thiscall wil::details_abi::SubscriptionList::Unsubscribe(
        LPCRITICAL_SECTION lpCriticalSection,
        PSRWLOCK SRWLock,
        struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *a3)
{
  int SpinCount; // edx
  char *v5; // ecx
  void (__stdcall *v6)(PSRWLOCK); // [esp+8h] [ebp-Ch] BYREF
  void (__stdcall *v7)(LPCRITICAL_SECTION); // [esp+Ch] [ebp-8h] BYREF

  v7 = (void (__stdcall *)(LPCRITICAL_SECTION))a3;
  if ( a3 )
  {
    EnterCriticalSection(lpCriticalSection);
    AcquireSRWLockExclusive(SRWLock);
    SpinCount = lpCriticalSection->SpinCount;
    v5 = (char *)v7 - 1;
    if ( (unsigned int)v7 - 1 < (unsigned int)(HIDWORD(lpCriticalSection->SpinCount) - SpinCount) >> 3 )
    {
      *(_DWORD *)(SpinCount + 8 * (_DWORD)v5) = 0;
      *(_DWORD *)(SpinCount + 8 * (_DWORD)v5 + 4) = 0;
    }
    if ( SRWLock )
    {
      v7 = (void (__stdcall *)(LPCRITICAL_SECTION))SRWLock;
      v6 = ReleaseSRWLockExclusive;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v6, &v7);
    }
    if ( lpCriticalSection )
    {
      v6 = (void (__stdcall *)(PSRWLOCK))lpCriticalSection;
      v7 = LeaveCriticalSection;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v7, &v6);
    }
  }
}
