/*
 * XREFs of ??$?0$00@LanguageFeaturesRegistrar@@QEAA@AEAY00$$CBW4PayloadType@@@Z @ 0x1800C6EE0
 * Callers:
 *     ?QueryVoicePackages@AddVoicesSingleton@Speech@SystemSettings@@AEAAJXZ @ 0x1800C4E1C (-QueryVoicePackages@AddVoicesSingleton@Speech@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180015BF0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DE8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CbsSession@@QEAA@PEBGW4CbsSessionType@@@Z @ 0x1800C4694 (--0CbsSession@@QEAA@PEBGW4CbsSessionType@@@Z.c)
 *     ?_Tidy@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAXXZ @ 0x1800C6980 (-_Tidy@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAXXZ.c)
 *     ??$CapabilityVectorFromEnumeration@VCbsLanguageFeature@@$$A6A_NAEBV1@@Z@CbsSession@@AEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBV?$ComPtr@UIEnumCbsCapability@@@WRL@Microsoft@@A6A_NAEBVCbsLanguageFeature@@@Z@Z @ 0x1800C85A8 (--$CapabilityVectorFromEnumeration@VCbsLanguageFeature@@$$A6A_NAEBV1@@Z@CbsSession@@AEBA-AV-$vec.c)
 *     ??$VectorFromRange@PEBW4PayloadType@@@LanguageFeaturesRegistrar@@CA?AV?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@PEBW4PayloadType@@0@Z @ 0x1800CCE58 (--$VectorFromRange@PEBW4PayloadType@@@LanguageFeaturesRegistrar@@CA-AV-$vector@W4PayloadType@@V-.c)
 *     ??$PartitionFeaturesByType@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@@LanguageFeaturesRegistrar@@CA?AV?$map@W4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@U?$less@W4PayloadType@@@3@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@3@@std@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@2@0AEBV?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@2@@Z @ 0x1800CCED8 (--$PartitionFeaturesByType@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@VCbsLanguag.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
LanguageFeaturesRegistrar *__fastcall LanguageFeaturesRegistrar::LanguageFeaturesRegistrar(
        LanguageFeaturesRegistrar *this,
        const enum PayloadType (*a2)[1])
{
  __int64 v3; // r8
  char **v4; // r8
  IUnknown *v5; // rbx
  int v6; // eax
  __int64 v7; // rcx
  char **v8; // r8
  __int64 v9; // rcx
  __int64 v10; // rdi
  __int64 v11; // rsi
  __int64 v13; // [rsp+50h] [rbp-19h] BYREF
  int v14; // [rsp+58h] [rbp-11h]
  IUnknown *v15; // [rsp+60h] [rbp-9h] BYREF
  _QWORD v16[4]; // [rsp+68h] [rbp-1h] BYREF
  char *v17[2]; // [rsp+88h] [rbp+1Fh] BYREF
  __m128i si128; // [rsp+98h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v16[3] = this;
  v14 = 0;
  CbsSession::CbsSession(&v15, (__int64)L"LanguageFeaturesOnDemand", 0);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v17[0]) = 0;
  std::wstring::assign(v17, L"Language", v3);
  v13 = 0LL;
  v4 = v17;
  if ( si128.m128i_i64[1] >= 8uLL )
    v4 = (char **)v17[0];
  v5 = v15;
  v6 = ((__int64 (__fastcall *)(IUnknown *, __int64, char **, _QWORD, _QWORD, _DWORD, _DWORD, __int64 *))v15->__vftable[6].QueryInterface)(
         v15,
         5LL,
         v4,
         0LL,
         0LL,
         0,
         0,
         &v13);
  if ( v6 == -2146498298 )
  {
    v7 = v13;
    if ( v13 )
    {
      v13 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    v8 = v17;
    if ( si128.m128i_i64[1] >= 8uLL )
      v8 = (char **)v17[0];
    v6 = ((__int64 (__fastcall *)(IUnknown *, __int64, char **))v5->__vftable[6].QueryInterface)(v5, 1LL, v8);
  }
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x42,
      (__int64)"onecore\\internal\\Shell\\inc\\cbssession.h",
      (const char *)(unsigned int)v6);
    JUMPOUT(0x1800C70BBLL);
  }
  CbsSession::CapabilityVectorFromEnumeration<CbsLanguageFeature,bool (CbsLanguageFeature const &)>(retaddr, v16, &v13);
  v14 = 2;
  v9 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  std::wstring::~wstring(v17);
  v10 = v16[1];
  v11 = v16[0];
  LanguageFeaturesRegistrar::VectorFromRange<enum PayloadType const *>(this, &unk_1802B3930, &unk_1802B3934);
  LanguageFeaturesRegistrar::PartitionFeaturesByType<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<CbsLanguageFeature>>>>(
    (char *)this + 24,
    v11,
    v10,
    this);
  std::vector<CbsLanguageFeature>::_Tidy((__int64)v16);
  ((void (__fastcall *)(IUnknown *))v5->Release)(v5);
  return this;
}
