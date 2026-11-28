/*
 * XREFs of ?AddTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXW4TELLIB_TIMER_TYPE@@K@Z @ 0x180185380
 * Callers:
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x18017AE00 (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ?AddTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x1801852BC (-AddTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$ch.c)
 */

void __fastcall Microsoft::Diagnostics::SystemStateManager::AddTimerApiOverride(
        Microsoft::Diagnostics::SystemStateManager *a1,
        int a2,
        int a3)
{
  int v3; // eax
  _DWORD v4[8]; // [rsp+20h] [rbp-19h] BYREF
  __m128i v5; // [rsp+40h] [rbp+7h] BYREF
  _QWORD v6[6]; // [rsp+50h] [rbp+17h]

  v6[1] = 22LL;
  v6[0] = L"NormalEventUploadTimer";
  v6[2] = L"CostDeferredEventUploadTimer";
  v6[4] = L"RealtimeEventUploadTimer";
  v3 = -1;
  v6[3] = 28LL;
  v6[5] = 24LL;
  if ( a3 != -1 )
    v3 = 1000 * a3;
  v4[5] = 0;
  v4[0] = v3;
  v4[1] = v3;
  v4[2] = v3;
  v4[4] = v3;
  v4[3] = v3;
  v5 = *(__m128i *)&v6[2 * a2];
  Microsoft::Diagnostics::SystemStateManager::AddTimerApiOverride(a1, &v5, (__int64)v4);
}
