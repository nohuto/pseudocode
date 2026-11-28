/*
 * XREFs of ?GetBase64EncodedToken@AadTicket@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801AC0B4
 * Callers:
 *     ??0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V?$unique_ptr@VIAsimovEndpointConfig@Diagnostics@Microsoft@@U?$default_delete@VIAsimovEndpointConfig@Diagnostics@Microsoft@@@std@@@std@@V?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@4@_K@Z @ 0x180160300 (--0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V-$unique_ptr@VIAsimovEndpointConfig@Diagnostic.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800226B0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ?EncodeToken@AadTicket@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801ABF90 (-EncodeToken@AadTicket@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?GetDeviceToken@AadTicket@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801AC184 (-GetDeviceToken@AadTicket@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
_OWORD *__fastcall Microsoft::Diagnostics::AadTicket::GetBase64EncodedToken(
        Microsoft::Diagnostics::AadTicket *a1,
        _OWORD *a2)
{
  __int128 v5; // [rsp+28h] [rbp-30h] BYREF
  __m128i si128; // [rsp+38h] [rbp-20h]

  if ( (int)Microsoft::Diagnostics::AadTicket::GetDeviceToken(a1) >= 0 )
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v5) = 0;
    if ( (int)Microsoft::Diagnostics::AadTicket::EncodeToken((__int64)a1, (__int64)&v5) >= 0 )
    {
      *a2 = v5;
      a2[1] = si128;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v5) = 0;
    }
    else
    {
      std::wstring::wstring((__int64)a2, (__int64)&unk_180392C80);
    }
    std::wstring::_Tidy_deallocate((char **)&v5);
  }
  else
  {
    std::wstring::wstring((__int64)a2, (__int64)&unk_180392C80);
  }
  return a2;
}
