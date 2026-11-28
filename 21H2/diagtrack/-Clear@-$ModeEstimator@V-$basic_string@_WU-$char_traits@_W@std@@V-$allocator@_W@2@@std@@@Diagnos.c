/*
 * XREFs of ?Clear@?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAAXXZ @ 0x180058250
 * Callers:
 *     ?AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800601D0 (-AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?Clear@HeartBeatCounters@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800AD998 (-Clear@HeartBeatCounters@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180058310 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::ModeEstimator<std::wstring>::Clear(__int64 a1)
{
  _DWORD *v2; // rsi
  _DWORD *i; // rbx
  _OWORD Src[2]; // [rsp+20h] [rbp-58h] BYREF
  int v5; // [rsp+40h] [rbp-38h]
  __int128 v6; // [rsp+48h] [rbp-30h] BYREF
  __m128i si128; // [rsp+58h] [rbp-20h]

  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v6) = 0;
  Src[0] = v6;
  Src[1] = si128;
  v5 = 0;
  v2 = *(_DWORD **)(a1 + 24);
  for ( i = *(_DWORD **)(a1 + 16); i != v2; i += 10 )
  {
    std::wstring::operator=(i, Src);
    i[8] = v5;
  }
  std::wstring::_Tidy_deallocate((char **)Src);
  std::wstring::_Tidy_deallocate((char **)&v6);
  *(_DWORD *)a1 = 0;
}
