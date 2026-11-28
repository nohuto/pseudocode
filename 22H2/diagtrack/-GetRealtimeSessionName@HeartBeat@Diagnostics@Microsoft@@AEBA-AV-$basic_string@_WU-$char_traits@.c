/*
 * XREFs of ?GetRealtimeSessionName@HeartBeat@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180256294
 * Callers:
 *     ?UpdateDroppedEtwCounters@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180256788 (-UpdateDroppedEtwCounters@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001DAC0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_WAEBV10@@Z @ 0x18002F844 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@QEB_W@Z @ 0x18005F908 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18005F908.c)
 *     ?IsDefaultHeartBeat@HeartBeat@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800AD9F0 (-IsDefaultHeartBeat@HeartBeat@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::HeartBeat::GetRealtimeSessionName(void *a1, __int64 a2)
{
  _QWORD *v4; // rax
  char **v5; // rax
  char *v7[2]; // [rsp+28h] [rbp-50h] BYREF
  __m128i si128; // [rsp+38h] [rbp-40h]
  char *Src[4]; // [rsp+48h] [rbp-30h] BYREF

  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v7[0]) = 0;
  if ( !Microsoft::Diagnostics::HeartBeat::IsDefaultHeartBeat((Microsoft::Diagnostics::HeartBeat *)a1) )
  {
    v4 = std::operator+<wchar_t>(Src, L"-", a1);
    std::wstring::operator=((__int64)v7, (__int64)v4);
    std::wstring::_Tidy_deallocate(Src);
  }
  v5 = (char **)std::operator+<wchar_t>(Src, L"Diagtrack", v7);
  std::operator+<wchar_t>(a2, v5, L"-Listener");
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(v7);
  return a2;
}
