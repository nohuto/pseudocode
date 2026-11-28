/*
 * XREFs of ?GetTimerConfiguration@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUConfig@ConditionalTimer@23@AEA_N@Z @ 0x180186264
 * Callers:
 *     ?GetTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAUtagUTC_TIMER_CONFIGURATION@@PEAH@Z @ 0x1801CDE98 (-GetTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAUtagUTC_TIMER_CONFIGURA.c)
 *     ?GetNormalUploadTimerMillis@HeartBeat@Diagnostics@Microsoft@@AEAAKXZ @ 0x180257F40 (-GetNormalUploadTimerMillis@HeartBeat@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?GetTimer@SystemStateManager@Diagnostics@Microsoft@@AEAAAEAVConditionalTimer@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800A4198 (-GetTimer@SystemStateManager@Diagnostics@Microsoft@@AEAAAEAVConditionalTimer@23@V-$basic_string_.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800F3090 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800FD1C0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SystemStateManager::GetTimerConfiguration(
        __int64 a1,
        __m128i *a2,
        __m128i *a3,
        bool *a4)
{
  __int64 Timer; // rax
  __int64 v9; // rdx
  __m128i *v10; // rax
  __m128i v11; // xmm0
  __int64 v12; // xmm1_8
  __m128i v13; // [rsp+20h] [rbp-38h] BYREF
  __int64 v14; // [rsp+30h] [rbp-28h]
  _BYTE v15[24]; // [rsp+40h] [rbp-18h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v15,
    (struct _Mtx_internal_imp_t *)(a1 + 8));
  v13 = *a2;
  Timer = Microsoft::Diagnostics::SystemStateManager::GetTimer(a1, &v13);
  v9 = *(_QWORD *)(Timer + 72);
  *a4 = v9 != 0;
  if ( v9 )
  {
    v10 = *(__m128i **)(Timer + 72);
    v11 = *v10;
    v12 = v10[1].m128i_i64[0];
  }
  else
  {
    v11 = *(__m128i *)(Timer + 40);
    v12 = *(_QWORD *)(Timer + 56);
  }
  v14 = v12;
  v13 = v11;
  *a3 = v11;
  a3[1].m128i_i64[0] = v14;
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v15);
}
