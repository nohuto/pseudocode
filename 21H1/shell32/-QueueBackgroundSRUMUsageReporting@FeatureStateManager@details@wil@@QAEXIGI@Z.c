/*
 * XREFs of ?QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QAEXIGI@Z @ 0x6990F679
 * Callers:
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YGXIIIPBD@Z @ 0x6990E9D0 (-WilApiImpl_RecordFeatureUsage@details@wil@@YGXIIIPBD@Z.c)
 * Callees:
 *     ?ProcessShutdownInProgress@wil@@YG_NXZ @ 0x6990EC3A (-ProcessShutdownInProgress@wil@@YG_NXZ.c)
 *     ?push_back@heap_buffer@details_abi@wil@@QAE_NPBXI@Z @ 0x6990F25A (-push_back@heap_buffer@details_abi@wil@@QAE_NPBXI@Z.c)
 *     ??$EnsureCoalescedTimerSRUM@VFeatureStateManager@details@wil@@@details@wil@@YGXAAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_TP_TIMER@@P6GXPAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@1@AA_NPAVFeatureStateManager@01@@Z @ 0x6990F8FA (--$EnsureCoalescedTimerSRUM@VFeatureStateManager@details@wil@@@details@wil@@YGXAAV-$unique_any_t.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void __userpurge wil::details::FeatureStateManager::QueueBackgroundSRUMUsageReporting(
        RTL_SRWLOCK *pv@<ecx>,
        int a2@<ebx>,
        unsigned int a3,
        unsigned __int16 a4,
        unsigned int a5)
{
  unsigned int v6; // [esp+4h] [ebp-18h] BYREF
  unsigned __int16 v7; // [esp+8h] [ebp-14h]
  __int16 v8; // [esp+Ah] [ebp-12h]
  unsigned int v9; // [esp+Ch] [ebp-10h]
  void (__stdcall *v10)(PSRWLOCK); // [esp+10h] [ebp-Ch] BYREF
  RTL_SRWLOCK *v11; // [esp+14h] [ebp-8h] BYREF

  if ( LOBYTE(pv->Ptr) && !wil::ProcessShutdownInProgress((wil::details *)pv) )
  {
    AcquireSRWLockExclusive(pv + 5);
    v8 = 0;
    v6 = a3;
    v7 = a4;
    v9 = a5;
    wil::details_abi::heap_buffer::push_back((wil::details_abi::heap_buffer *)&pv[33], a2, &v6, 0xCu);
    wil::details::EnsureCoalescedTimerSRUM<wil::details::FeatureStateManager>(pv);
    if ( pv != (RTL_SRWLOCK *)-20 )
    {
      v11 = pv + 5;
      v10 = ReleaseSRWLockExclusive;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v10, &v11);
    }
  }
}
