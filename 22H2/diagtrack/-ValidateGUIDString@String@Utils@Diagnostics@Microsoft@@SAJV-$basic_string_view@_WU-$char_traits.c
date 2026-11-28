/*
 * XREFs of ?ValidateGUIDString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18005EBCC
 * Callers:
 *     ?NormalizeToBracelessUppercaseGuidString@String@Utils@Diagnostics@Microsoft@@SA_NAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18005F294 (-NormalizeToBracelessUppercaseGuidString@String@Utils@Diagnostics@Microsoft@@SA_NAEAV-$basic_str.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Move_assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@U_Equal_allocators@2@@Z @ 0x18005ED40 (-_Move_assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEAV12@U_Equa.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18005EE80 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18005F0A8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800763B8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::String::ValidateGUIDString(__m128i *a1)
{
  char v1; // bl
  const OLECHAR *v2; // rcx
  HRESULT v3; // eax
  unsigned __int32 v4; // ebx
  int v6; // [rsp+20h] [rbp-88h]
  __m128i v7; // [rsp+30h] [rbp-78h]
  LPCOLESTR lpsz[2]; // [rsp+40h] [rbp-68h] BYREF
  __m128i si128; // [rsp+50h] [rbp-58h]
  char *Src[2]; // [rsp+60h] [rbp-48h] BYREF
  __m128i v11; // [rsp+70h] [rbp-38h]
  CLSID pclsid; // [rsp+80h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v6 = 0;
  pclsid = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(lpsz[0]) = 0;
  v7 = *a1;
  if ( !_mm_srli_si128(v7, 8).m128i_u64[0] || (v1 = 1, *(_WORD *)v7.m128i_i64[0] == 123) )
    v1 = 0;
  v11 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  v6 = 1;
  if ( v1 )
    std::wstring::append(Src, (void *)L"{");
  std::wstring::append<std::wstring_view,void>(Src);
  if ( v1 )
    std::wstring::append(Src, (void *)L"}");
  std::wstring::_Move_assign(lpsz, Src);
  std::wstring::_Tidy_deallocate(Src);
  v2 = (const OLECHAR *)lpsz;
  if ( si128.m128i_i64[1] >= 8uLL )
    v2 = lpsz[0];
  v3 = CLSIDFromString(v2, &pclsid);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x34F,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
      (const char *)(unsigned int)v3,
      v6);
    std::wstring::_Tidy_deallocate((char **)lpsz);
    return v4;
  }
  else
  {
    std::wstring::_Tidy_deallocate((char **)lpsz);
    return 0LL;
  }
}
