/*
 * XREFs of ?AddTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x1801852BC
 * Callers:
 *     ?AddTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXW4TELLIB_TIMER_TYPE@@K@Z @ 0x180185380 (-AddTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXW4TELLIB_TIMER_TYPE@@K@Z.c)
 *     ?UpdateTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WUtagUTC_TIMER_CONFIGURATION@@@Z @ 0x1801D3E50 (-UpdateTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WUtagUTC_TIMER_CONFIGURA.c)
 * Callees:
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18002F5D0 (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?OnConfigurationChange@ConditionalTimer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800A3E60 (-OnConfigurationChange@ConditionalTimer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetTimer@SystemStateManager@Diagnostics@Microsoft@@AEAAAEAVConditionalTimer@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800A4198 (-GetTimer@SystemStateManager@Diagnostics@Microsoft@@AEAAAEAVConditionalTimer@23@V-$basic_string_.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800F3090 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800FD1C0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180148B24 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149060 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$unique_ptr@UConfig@ConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@UConfig@ConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180184088 (--1-$unique_ptr@UConfig@ConditionalTimer@Diagnostics@Microsoft@@U-$default_delete@UConfig@Condit.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SystemStateManager::AddTimerApiOverride(
        Microsoft::Diagnostics::SystemStateManager *this,
        __m128i *a2,
        __int64 a3)
{
  void **Timer; // rbx
  _QWORD *v7; // rax
  void **v8; // r8
  void *v9; // rcx
  __m128i v10; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v11[24]; // [rsp+30h] [rbp-18h] BYREF
  void *v12; // [rsp+50h] [rbp+8h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v11,
    (Microsoft::Diagnostics::SystemStateManager *)((char *)this + 8));
  v10 = *a2;
  Timer = (void **)Microsoft::Diagnostics::SystemStateManager::GetTimer((__int64)this, &v10);
  v7 = operator new(0x18uLL);
  *(_OWORD *)v7 = *(_OWORD *)a3;
  v7[2] = *(_QWORD *)(a3 + 16);
  v12 = v7;
  v8 = Timer + 9;
  if ( Timer + 9 != &v12 )
  {
    v12 = 0LL;
    v9 = *v8;
    *v8 = v7;
    if ( v9 )
      operator delete(v9, (const struct std::nothrow_t *)0x18);
  }
  std::unique_ptr<Microsoft::Diagnostics::ConditionalTimer::Config>::~unique_ptr<Microsoft::Diagnostics::ConditionalTimer::Config>(&v12);
  Microsoft::Diagnostics::ConditionalTimer::OnConfigurationChange((Microsoft::Diagnostics::ConditionalTimer *)Timer);
  Microsoft::Diagnostics::SystemStateManager::RecalculateNextWakeup(this);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v11);
}
