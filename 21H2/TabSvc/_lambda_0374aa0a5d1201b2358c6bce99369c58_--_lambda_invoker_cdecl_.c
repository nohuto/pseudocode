/*
 * XREFs of _lambda_0374aa0a5d1201b2358c6bce99369c58_::_lambda_invoker_cdecl_ @ 0x180001200
 * Callers:
 *     <none>
 * Callees:
 *     ?RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXAEBUCachedUsageData@123@@Z @ 0x1800012C0 (-RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXAEBUCachedUsageData@123@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18000D610 (_guard_dispatch_icall_nop.c)
 */

void __fastcall lambda_0374aa0a5d1201b2358c6bce99369c58_::_lambda_invoker_cdecl_(
        PTP_CALLBACK_INSTANCE a1,
        RTL_SRWLOCK *a2,
        PTP_TIMER a3)
{
  RTL_SRWLOCK *v4; // rbp
  wil::details::EnabledStateManager *v5; // rcx
  const struct wil::details::EnabledStateManager::CachedUsageData *Ptr; // rsi
  const struct wil::details::EnabledStateManager::CachedUsageData *v7; // rbx
  void (*v8)(unsigned int, unsigned int, unsigned int, const char *); // rax

  if ( LOBYTE(a2->Ptr) )
  {
    v4 = a2 + 1;
    AcquireSRWLockExclusive(a2 + 1);
    Ptr = (const struct wil::details::EnabledStateManager::CachedUsageData *)a2[7].Ptr;
    v7 = (const struct wil::details::EnabledStateManager::CachedUsageData *)a2[6].Ptr;
    if ( (unsigned __int64)(Ptr - v7) >= 0x10 )
    {
      while ( v7 != Ptr )
      {
        wil::details::EnabledStateManager::RecordCachedUsageUnderLock(v5, v7);
        v7 = (const struct wil::details::EnabledStateManager::CachedUsageData *)((char *)v7 + 16);
      }
      a2[7].Ptr = a2[6].Ptr;
      v8 = g_wil_details_internalRecordFeatureUsage;
      if ( g_wil_details_internalRecordFeatureUsage || (v8 = g_wil_details_apiRecordFeatureUsage) != 0LL )
        ((void (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))v8)(0LL, 254LL, 0LL, 0LL);
    }
    LOBYTE(a2[3].Ptr) = 0;
    if ( v4 )
      ReleaseSRWLockExclusive(v4);
  }
}
