/*
 * XREFs of ?GetCapabilityNameLanguagePair@@YA?AU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@AEBV?$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z @ 0x1800C3F0C
 * Callers:
 *     ??0CbsLanguageFeature@@QEAA@AEBV?$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z @ 0x1800C40A4 (--0CbsLanguageFeature@@QEAA@AEBV-$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z.c)
 *     _CbsSession::CapabilityVectorFromEnumeration_CbsLanguageFeature_bool___cdecl(CbsLanguageFeature_const_&)__::_1_::catch$10 @ 0x180237301 (_CbsSession--CapabilityVectorFromEnumeration_CbsLanguageFeature_bool___cdecl(CbsLan_ea_180237301.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180015BF0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DE8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
_OWORD *__fastcall GetCapabilityNameLanguagePair(_OWORD *a1, __int64 *a2)
{
  __int64 v3; // rcx
  int v4; // eax
  __int64 v5; // r8
  WCHAR *v6; // rdx
  __int64 v7; // r8
  WCHAR *v8; // rdx
  LPVOID v10; // [rsp+40h] [rbp-29h] BYREF
  LPVOID v11; // [rsp+48h] [rbp-21h] BYREF
  LPVOID pv[2]; // [rsp+50h] [rbp-19h] BYREF
  _BYTE v13[4]; // [rsp+60h] [rbp-9h] BYREF
  int v14; // [rsp+64h] [rbp-5h] BYREF
  __int128 v15; // [rsp+68h] [rbp-1h] BYREF
  __m128i v16; // [rsp+78h] [rbp+Fh]
  __int128 v17; // [rsp+88h] [rbp+1Fh] BYREF
  __m128i si128; // [rsp+98h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  pv[0] = a1;
  v3 = *a2;
  pv[0] = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, LPVOID *, LPVOID *, LPVOID *, int *, _BYTE *))(*(_QWORD *)v3 + 112LL))(
         v3,
         &v11,
         &v10,
         pv,
         &v14,
         v13);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x95,
      (__int64)"onecore\\internal\\Shell\\inc\\cbsfeature.h",
      (const char *)(unsigned int)v4);
    JUMPOUT(0x1800C409CLL);
  }
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v17) = 0;
  v6 = (WCHAR *)v10;
  if ( !v10 )
    v6 = (WCHAR *)&pszDefault;
  std::wstring::assign((char **)&v17, v6, v5);
  v16 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v15) = 0;
  v8 = (WCHAR *)v11;
  if ( !v11 )
    v8 = (WCHAR *)&pszDefault;
  std::wstring::assign((char **)&v15, v8, v7);
  *a1 = v15;
  a1[1] = v16;
  v16 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v15) = 0;
  a1[2] = v17;
  a1[3] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v17) = 0;
  std::wstring::~wstring((char **)&v15);
  std::wstring::~wstring((char **)&v17);
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
  if ( v10 )
    CoTaskMemFree(v10);
  if ( v11 )
    CoTaskMemFree(v11);
  return a1;
}
