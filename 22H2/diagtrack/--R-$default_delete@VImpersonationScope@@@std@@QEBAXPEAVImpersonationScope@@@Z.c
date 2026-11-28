/*
 * XREFs of ??R?$default_delete@VImpersonationScope@@@std@@QEBAXPEAVImpersonationScope@@@Z @ 0x18013171C
 * Callers:
 *     ?ImpersonateAndRetrieveIdentity@UserIdentityCache@Diagnostics@Microsoft@@AEAAJVUserIdentityType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VStorageBufferType@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@AEAV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@6@AEA_N@Z @ 0x18007710C (-ImpersonateAndRetrieveIdentity@UserIdentityCache@Diagnostics@Microsoft@@AEAAJVUserIdentityType@.c)
 *     ??1?$unique_ptr@VImpersonationScope@@U?$default_delete@VImpersonationScope@@@std@@@std@@QEAA@XZ @ 0x1801316FC (--1-$unique_ptr@VImpersonationScope@@U-$default_delete@VImpersonationScope@@@std@@@std@@QEAA@XZ.c)
 * Callees:
 *     ??1ImpersonationScope@@QEAA@XZ @ 0x18013174C (--1ImpersonationScope@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149940 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::default_delete<ImpersonationScope>::operator()(__int64 a1, ImpersonationScope *a2)
{
  if ( a2 )
  {
    ImpersonationScope::~ImpersonationScope(a2);
    operator delete(a2, (const struct std::nothrow_t *)8);
  }
}
