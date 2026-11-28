/*
 * XREFs of SystemSettings::Accessibility::_dynamic_initializer_for__c_brailleDeviceRegKeyPath__ @ 0x180003A30
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180015BF0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180038F50 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     atexit @ 0x1802279D8 (atexit.c)
 */

// Hidden C++ exception states: #wind=1
int SystemSettings::Accessibility::_dynamic_initializer_for__c_brailleDeviceRegKeyPath__()
{
  __int64 v0; // rax
  _WORD Src[8]; // [rsp+20h] [rbp-38h] BYREF
  __m128i si128; // [rsp+30h] [rbp-28h]

  si128 = _mm_load_si128((const __m128i *)&_xmm);
  Src[0] = 0;
  std::wstring::assign(Src, (void *)L"Software\\Microsoft\\Narrator\\NoRoam");
  v0 = std::wstring::append(Src, L"\\Devices");
  xmmword_1803467B0 = 0LL;
  *(_OWORD *)&pwzPath = *(_OWORD *)v0;
  xmmword_1803467B0 = *(_OWORD *)(v0 + 16);
  *(_QWORD *)(v0 + 16) = 0LL;
  *(_QWORD *)(v0 + 24) = 7LL;
  *(_WORD *)v0 = 0;
  std::wstring::~wstring(Src);
  return atexit(SystemSettings::Accessibility::_dynamic_atexit_destructor_for__c_brailleDeviceRegKeyPath__);
}
