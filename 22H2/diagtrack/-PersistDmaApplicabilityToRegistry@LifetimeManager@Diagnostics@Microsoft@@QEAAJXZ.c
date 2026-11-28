/*
 * XREFs of ?PersistDmaApplicabilityToRegistry@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18017C254
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18017889C (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?StaticOobeCompletedCallback@InitialConsentManager@Diagnostics@Microsoft@@CAXPEAX@Z @ 0x1801B1480 (-StaticOobeCompletedCallback@InitialConsentManager@Diagnostics@Microsoft@@CAXPEAX@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800763B8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x1800E8244 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800E8244.c)
 */

__int64 __fastcall Microsoft::Diagnostics::LifetimeManager::PersistDmaApplicabilityToRegistry(
        Microsoft::Diagnostics::LifetimeManager *this)
{
  __int64 v1; // r9
  int v2; // eax
  unsigned int v3; // ebx
  __m128i v5; // [rsp+30h] [rbp-28h] BYREF
  __m128i v6; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v1 = *((_QWORD *)this + 313);
  v5 = *(__m128i *)&off_1802E5120;
  v6 = *(__m128i *)&off_1802DD8D8;
  v2 = Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, &v6, &v5, v1, 0);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x720,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}
