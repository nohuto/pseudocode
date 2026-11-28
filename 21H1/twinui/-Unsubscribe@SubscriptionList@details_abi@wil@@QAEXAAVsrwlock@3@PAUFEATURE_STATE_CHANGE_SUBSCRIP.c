/*
 * XREFs of ?Unsubscribe@SubscriptionList@details_abi@wil@@QAEXAAVsrwlock@3@PAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z @ 0x101A74B6
 * Callers:
 *     ?UnsubscribeProcessWideUsageFlush@details@wil@@YGXPAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z @ 0x101A7540 (-UnsubscribeProcessWideUsageFlush@details@wil@@YGXPAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z.c)
 *     ?WilApiImpl_UnsubscribeFeatureStateChangeNotification@details@wil@@YGXPAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z @ 0x101A75A0 (-WilApiImpl_UnsubscribeFeatureStateChangeNotification@details@wil@@YGXPAUFEATURE_STATE_CHANGE_SU.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void __thiscall wil::details_abi::SubscriptionList::Unsubscribe(
        _RTL_CRITICAL_SECTION *this,
        PSRWLOCK SRWLock,
        struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *a3)
{
  char *v4; // ebx
  int SpinCount; // ecx
  void (__stdcall *v6)(PSRWLOCK); // [esp+10h] [ebp-14h] BYREF
  _DWORD v7[3]; // [esp+14h] [ebp-10h] BYREF
  int v8; // [esp+20h] [ebp-4h]

  if ( a3 )
  {
    EnterCriticalSection(this);
    AcquireSRWLockExclusive(SRWLock);
    v4 = (char *)a3 - 1;
    SpinCount = this->SpinCount;
    if ( (unsigned int)a3 - 1 < (unsigned int)(HIDWORD(this->SpinCount) - SpinCount) >> 3 )
    {
      *(_DWORD *)(SpinCount + 8 * (_DWORD)v4) = 0;
      *(_DWORD *)(SpinCount + 8 * (_DWORD)v4 + 4) = 0;
    }
    v8 = 0;
    if ( SRWLock )
    {
      v7[0] = SRWLock;
      v6 = ReleaseSRWLockExclusive;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v6, v7);
    }
    v8 = -1;
    if ( this )
    {
      v6 = (void (__stdcall *)(PSRWLOCK))this;
      v7[0] = LeaveCriticalSection;
      wistd::invoke<int (__stdcall *)(void *),void * &>(v7, &v6);
    }
  }
}
