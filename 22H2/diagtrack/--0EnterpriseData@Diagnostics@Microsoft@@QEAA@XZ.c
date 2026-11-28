/*
 * XREFs of ??0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801AD254
 * Callers:
 *     ??$make_unique@VEnterpriseData@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VEnterpriseData@Diagnostics@Microsoft@@U?$default_delete@VEnterpriseData@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180171770 (--$make_unique@VEnterpriseData@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VEnterprise.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18005D3C0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x1800A4FAC (--0recursive_mutex@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x18014D804 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@SA?AV123@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@1_N@Z @ 0x18019C278 (-CreateRegistryConfig@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2.c)
 *     ?PopulateAadDeviceJoined@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801AED58 (-PopulateAadDeviceJoined@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?PopulateAadDeviceToken@EnterpriseData@Diagnostics@Microsoft@@QEAAXVAadDeviceTokenType@23@@Z @ 0x1801AEE3C (-PopulateAadDeviceToken@EnterpriseData@Diagnostics@Microsoft@@QEAAXVAadDeviceTokenType@23@@Z.c)
 *     ?PopulateFromSettings@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801AF1FC (-PopulateFromSettings@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?PopulateProcessorModeAllowed@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801AF7B4 (-PopulateProcessorModeAllowed@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=16
Microsoft::Diagnostics::EnterpriseData *__fastcall Microsoft::Diagnostics::EnterpriseData::EnterpriseData(
        Microsoft::Diagnostics::EnterpriseData *this)
{
  __int64 v2; // rdx
  __m128i v4; // [rsp+48h] [rbp-39h] BYREF
  __m128i v5; // [rsp+58h] [rbp-29h] BYREF
  __m128i v6; // [rsp+68h] [rbp-19h] BYREF
  __m128i v7; // [rsp+78h] [rbp-9h] BYREF
  char *v8[4]; // [rsp+88h] [rbp+7h] BYREF
  char *v9[4]; // [rsp+A8h] [rbp+27h] BYREF

  *(_QWORD *)this = &Microsoft::Diagnostics::EnterpriseData::`vftable';
  v4 = *(__m128i *)&off_1802E5EA8;
  v5 = *(__m128i *)&off_1802E5EB8;
  std::wstring::wstring(v8, word_1802F2BE8);
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::CreateRegistryConfig((__int64)this + 8, (__int64)v8, &v5, &v4, 1);
  std::wstring::_Tidy_deallocate(v8);
  v6 = *(__m128i *)&off_1802E5EA8;
  v7 = *(__m128i *)&off_1802E5E98;
  std::wstring::wstring(v9, word_1802F2BE8);
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::CreateRegistryConfig(
    (__int64)this + 320,
    (__int64)v9,
    &v7,
    &v6,
    1);
  std::wstring::_Tidy_deallocate(v9);
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::EnterpriseData *)((char *)this + 632));
  `eh vector constructor iterator'((char *)this + 712, 32LL, 2LL, (void (*)(void *))std::wstring::wstring);
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::EnterpriseData *)((char *)this + 776));
  *((_BYTE *)this + 856) = 0;
  *((_DWORD *)this + 215) = 0;
  *((_WORD *)this + 432) = 0;
  *((_QWORD *)this + 109) = 0LL;
  *((_DWORD *)this + 220) = 25;
  *((_QWORD *)this + 111) = 0LL;
  `eh vector constructor iterator'((char *)this + 896, 32LL, 3LL, (void (*)(void *))std::wstring::wstring);
  *((_QWORD *)this + 126) = 0LL;
  *((_QWORD *)this + 127) = 7LL;
  *((_WORD *)this + 496) = 0;
  *((_BYTE *)this + 1024) = 0;
  *((_QWORD *)this + 129) = 0LL;
  *((_QWORD *)this + 130) = 0LL;
  Microsoft::Diagnostics::EnterpriseData::PopulateProcessorModeAllowed(this);
  Microsoft::Diagnostics::EnterpriseData::PopulateAadDeviceJoined(this);
  if ( *((_BYTE *)this + 856) && *((_BYTE *)this + 864) )
    Microsoft::Diagnostics::EnterpriseData::PopulateFromSettings(this);
  LOBYTE(v2) = 0;
  Microsoft::Diagnostics::EnterpriseData::PopulateAadDeviceToken(this, v2);
  return this;
}
