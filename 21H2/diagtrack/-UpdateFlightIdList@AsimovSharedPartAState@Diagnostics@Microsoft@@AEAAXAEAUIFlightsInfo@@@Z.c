/*
 * XREFs of ?UpdateFlightIdList@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXAEAUIFlightsInfo@@@Z @ 0x180165E80
 * Callers:
 *     ?EnableFlightIdListening@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801642E4 (-EnableFlightIdListening@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OnFlightIdsChange@FlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft@@UEAAJPEAUIFlightsInfo@@@Z @ 0x180165950 (-OnFlightIdsChange@FlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft@@UEA.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001DAC0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x180025460 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800F3090 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800FD1C0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AsimovSharedPartAState::UpdateFlightIdList(
        Microsoft::Diagnostics::AsimovSharedPartAState *this,
        struct IFlightsInfo *a2)
{
  __int64 v3; // rbx
  _QWORD *v4; // rcx
  _WORD *v5; // rax
  void *Src; // [rsp+20h] [rbp-40h] BYREF
  _BYTE v7[16]; // [rsp+28h] [rbp-38h] BYREF
  void *v8[2]; // [rsp+38h] [rbp-28h] BYREF
  __int64 v9; // [rsp+48h] [rbp-18h]
  __int64 v10; // [rsp+50h] [rbp-10h]

  Src = 0LL;
  if ( (*(int (__fastcall **)(struct IFlightsInfo *, void **))(*(_QWORD *)a2 + 40LL))(a2, &Src) >= 0 )
  {
    v3 = 0LL;
    v9 = 0LL;
    v10 = 7LL;
    LOWORD(v8[0]) = 0;
    if ( Src )
    {
      std::wstring::assign(v8, Src);
      v3 = v9;
    }
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v7,
      (Microsoft::Diagnostics::AsimovSharedPartAState *)((char *)this + 664));
    v4 = (_QWORD *)((char *)this + 744);
    if ( v3 )
    {
      std::wstring::operator=((__int64)v4, (__int64)v8);
    }
    else
    {
      v5 = (_WORD *)((char *)this + 744);
      if ( *((_QWORD *)this + 96) >= 8uLL )
        v5 = (_WORD *)*v4;
      *((_QWORD *)this + 95) = 0LL;
      *v5 = 0;
    }
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v7);
    std::wstring::_Tidy_deallocate((char **)v8);
  }
}
