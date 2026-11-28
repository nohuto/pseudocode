/*
 * XREFs of ?UpdateTenantFromMdm@DevHealthMonTenant@Diagnostics@Microsoft@@QEAAXXZ @ 0x180245CA8
 * Callers:
 *     ??0DevHealthMonTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x180244E50 (--0DevHealthMonTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _lambda_dbcfb5137c992947113786c6e8d35d79_::operator() @ 0x18024514C (_lambda_dbcfb5137c992947113786c6e8d35d79_--operator().c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800F3090 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800FD1C0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18010F53C (-IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?IsEnabledByPolicy@DevHealthMonTenant@Diagnostics@Microsoft@@SA_NXZ @ 0x180245960 (-IsEnabledByPolicy@DevHealthMonTenant@Diagnostics@Microsoft@@SA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::DevHealthMonTenant::UpdateTenantFromMdm(
        Microsoft::Diagnostics::DevHealthMonTenant *this)
{
  char IsEnabledByPolicy; // di
  const char *v3; // r9
  _BYTE v4[24]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  IsEnabledByPolicy = Microsoft::Diagnostics::DevHealthMonTenant::IsEnabledByPolicy();
  try
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v4,
      (Microsoft::Diagnostics::DevHealthMonTenant *)((char *)this + 8));
    if ( (unsigned __int8)Microsoft::Diagnostics::Tenant::IsEnabled(this) )
    {
      if ( !IsEnabledByPolicy )
        (*(void (__fastcall **)(Microsoft::Diagnostics::DevHealthMonTenant *))(*(_QWORD *)this + 16LL))(this);
    }
    else if ( IsEnabledByPolicy )
    {
      (*(void (__fastcall **)(Microsoft::Diagnostics::DevHealthMonTenant *, _QWORD, _QWORD))(*(_QWORD *)this + 8LL))(
        this,
        0LL,
        0LL);
    }
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v4);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x40,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\devhealthmontenant.cpp",
      v3);
  }
}
