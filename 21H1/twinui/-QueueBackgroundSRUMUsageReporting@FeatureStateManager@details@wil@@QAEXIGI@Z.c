/*
 * XREFs of ?QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QAEXIGI@Z @ 0x101A6A38
 * Callers:
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YGXIIIPBD@Z @ 0x100CFBC0 (-WilApiImpl_RecordFeatureUsage@details@wil@@YGXIIIPBD@Z.c)
 * Callees:
 *     ?ProcessShutdownInProgress@wil@@YG_NXZ @ 0x1009FADF (-ProcessShutdownInProgress@wil@@YG_NXZ.c)
 *     ?push_back@heap_buffer@details_abi@wil@@QAE_NPBXI@Z @ 0x10117A13 (-push_back@heap_buffer@details_abi@wil@@QAE_NPBXI@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ??$EnsureCoalescedTimerSRUM@VFeatureStateManager@details@wil@@@details@wil@@YGXAAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_TP_TIMER@@P6GXPAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@1@AA_NPAVFeatureStateManager@01@@Z @ 0x101A502A (--$EnsureCoalescedTimerSRUM@VFeatureStateManager@details@wil@@@details@wil@@YGXAAV-$unique_any_t.c)
 */

void __thiscall wil::details::FeatureStateManager::QueueBackgroundSRUMUsageReporting(
        RTL_SRWLOCK *this,
        unsigned int a2,
        unsigned __int16 a3,
        unsigned int a4)
{
  void (__stdcall *v5)(PSRWLOCK); // [esp+10h] [ebp-24h] BYREF
  RTL_SRWLOCK *v6; // [esp+14h] [ebp-20h] BYREF
  unsigned int v7; // [esp+18h] [ebp-1Ch] BYREF
  unsigned __int16 v8; // [esp+1Ch] [ebp-18h]
  __int16 v9; // [esp+1Eh] [ebp-16h]
  unsigned int v10; // [esp+20h] [ebp-14h]
  int v11; // [esp+30h] [ebp-4h]

  if ( LOBYTE(this->Ptr) && !wil::ProcessShutdownInProgress((wil::details *)this) )
  {
    AcquireSRWLockExclusive(this + 5);
    v9 = 0;
    v7 = a2;
    v8 = a3;
    v10 = a4;
    wil::details_abi::heap_buffer::push_back(&this[33].Ptr, &v7, (void *)0xC);
    wil::details::EnsureCoalescedTimerSRUM<wil::details::FeatureStateManager>(&this[7].Ptr, &this[8], this);
    v11 = 0;
    if ( this != (RTL_SRWLOCK *)-20 )
    {
      v6 = this + 5;
      v5 = ReleaseSRWLockExclusive;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v5, &v6);
    }
  }
}
