/*
 * XREFs of ?UnregisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802433E4
 * Callers:
 *     _lambda_5cc071d43515d393ba63dcd27ac225d4_::operator() @ 0x1801C08A8 (_lambda_5cc071d43515d393ba63dcd27ac225d4_--operator().c)
 * Callees:
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x180022F00 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800763B8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A1030 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800F3280 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800FD4C0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800FD5B0 (-IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::TenantManager::UnregisterTenant(_QWORD *a1, __m128i *a2)
{
  int Tenant; // ebx
  __int64 v5; // rdx
  __int64 v6; // rbx
  __m128i v8; // [rsp+20h] [rbp-20h] BYREF
  __m128i v9; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  __int64 v11; // [rsp+58h] [rbp+18h] BYREF

  v11 = 0LL;
  v8 = *(__m128i *)&off_1802D9518;
  v9 = *a2;
  if ( Microsoft::Diagnostics::Utils::String::IStartsWith(&v9, &v8) )
  {
    v9 = *(__m128i *)&off_1802D9518;
    Tenant = Microsoft::Diagnostics::TenantManager::GetTenant(a1, &v9, &v11);
    if ( Tenant < 0 )
    {
      v5 = 231LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v5,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
        (const char *)(unsigned int)Tenant);
      return (unsigned int)Tenant;
    }
  }
  else
  {
    v9 = *a2;
    Tenant = Microsoft::Diagnostics::TenantManager::GetTenant(a1, &v9, &v11);
    if ( Tenant < 0 )
    {
      v5 = 235LL;
      goto LABEL_4;
    }
  }
  v6 = v11;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v8,
    (struct _Mtx_internal_imp_t *)(v11 + 8));
  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v6 + 40LL))(v6) )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v8);
    return 0LL;
  }
  Tenant = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xF5,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
             (const char *)0x490);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v8);
  return (unsigned int)Tenant;
}
