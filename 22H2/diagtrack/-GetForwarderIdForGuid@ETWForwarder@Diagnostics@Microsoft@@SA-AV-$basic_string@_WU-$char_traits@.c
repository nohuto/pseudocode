/*
 * XREFs of ?GetForwarderIdForGuid@ETWForwarder@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x1800861C0
 * Callers:
 *     ?GetProducerId@ETWTriggerDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180086190 (-GetProducerId@ETWTriggerDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ??0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KEV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180086B64 (--0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KEV-$basic_string_view@_WU-$char_traits@.c)
 *     ??0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_K1EV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18022E950 (--0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_K1EV-$basic_string_view@_WU-$char_traits.c)
 *     ?DeserializeFromRegistry@ETWForwarder@Diagnostics@Microsoft@@QEAAXAEBQEAUHKEY__@@@Z @ 0x18022EA28 (-DeserializeFromRegistry@ETWForwarder@Diagnostics@Microsoft@@QEAAXAEBQEAUHKEY__@@@Z.c)
 * Callees:
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@0@Z @ 0x18008642C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18008642C.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180086670 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180149404 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149940 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x1802B2497 (memcpy_0.c)
 *     memmove_0 @ 0x1802B24A3 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::ETWForwarder::GetForwarderIdForGuid(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbp
  char v4; // di
  __int64 v6; // rsi
  wchar_t **v7; // rax
  unsigned __int64 v8; // xmm0_8
  size_t v9; // rdi
  unsigned __int64 v10; // rdx
  _QWORD *v11; // r14
  const struct std::nothrow_t *v12; // rdx
  void *v13; // rcx
  const struct std::nothrow_t *v14; // rdx
  void *v15; // rcx
  size_t v17; // rcx
  void *v18; // rax
  __m128i Src; // [rsp+20h] [rbp-88h]
  void *v20[2]; // [rsp+30h] [rbp-78h] BYREF
  unsigned __int64 v21; // [rsp+40h] [rbp-68h]
  unsigned __int64 v22; // [rsp+48h] [rbp-60h]
  void *v23; // [rsp+50h] [rbp-58h] BYREF
  unsigned __int64 v24; // [rsp+68h] [rbp-40h]

  v4 = a3;
  LOBYTE(a3) = 1;
  v6 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(&v23, a2, a3);
  v21 = 0LL;
  v22 = 7LL;
  LOWORD(v20[0]) = 0;
  v7 = &Microsoft::Diagnostics::ETWForwarder::k_etwGroupForwarderIdPrefix;
  if ( !v4 )
    v7 = &Microsoft::Diagnostics::ETWForwarder::k_etwForwarderIdPrefix;
  Src = *(__m128i *)v7;
  v8 = _mm_srli_si128(*(__m128i *)v7, 8).m128i_u64[0];
  v9 = v8;
  if ( v8 > 7 )
  {
    v3 = 0x7FFFFFFFFFFFFFFELL;
    if ( v8 <= 0x7FFFFFFFFFFFFFFELL )
    {
      if ( (v8 | 7) <= 0x7FFFFFFFFFFFFFFELL )
      {
        v3 = v8 | 7;
        if ( (v8 | 7) < 0xA )
          v3 = 10LL;
      }
      v10 = 2 * (v3 + 1);
      if ( (unsigned __int64)(v3 + 1) > 0x7FFFFFFFFFFFFFFFLL )
        goto LABEL_24;
      if ( v10 >= 0x1000 )
        goto LABEL_25;
      if ( v10 )
        v11 = operator new(2 * (v3 + 1));
      else
        v11 = 0LL;
      goto LABEL_13;
    }
    goto LABEL_31;
  }
  v21 = v8;
  v9 = 2 * v8;
  memmove_0(v20, (const void *)Src.m128i_i64[0], 2 * v8);
  *((_WORD *)v20 + v8) = 0;
  while ( 1 )
  {
    std::operator+<wchar_t>(a1, v20, v6);
    if ( v22 < 8 )
      break;
    v12 = (const struct std::nothrow_t *)(2 * v22 + 2);
    v13 = v20[0];
    if ( (unsigned __int64)v12 < 0x1000
      || (v12 = (const struct std::nothrow_t *)(2 * v22 + 41),
          v13 = (void *)*((_QWORD *)v20[0] - 1),
          (unsigned __int64)((char *)v20[0] - (char *)v13 - 8) <= 0x1F) )
    {
      operator delete(v13, v12);
      break;
    }
    do
    {
      _o__invalid_parameter_noinfo_noreturn(v13, v12);
      __debugbreak();
LABEL_24:
      v10 = -1LL;
LABEL_25:
      v17 = v10 + 39;
      if ( v10 + 39 < v10 )
        v17 = -1LL;
      v18 = operator new(v17);
    }
    while ( !v18 );
    v11 = (_QWORD *)(((unsigned __int64)v18 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
    *(v11 - 1) = v18;
LABEL_13:
    v21 = v9;
    v22 = v3;
    v9 *= 2LL;
    memcpy_0(v11, (const void *)Src.m128i_i64[0], v9);
    *(_WORD *)((char *)v11 + v9) = 0;
    v20[0] = v11;
  }
  if ( v24 >= 8 )
  {
    v14 = (const struct std::nothrow_t *)(2 * v24 + 2);
    v15 = v23;
    if ( (unsigned __int64)v14 < 0x1000
      || (v14 = (const struct std::nothrow_t *)(2 * v24 + 41),
          v15 = (void *)*((_QWORD *)v23 - 1),
          (unsigned __int64)((_BYTE *)v23 - (_BYTE *)v15 - 8) <= 0x1F) )
    {
      operator delete(v15, v14);
      return a1;
    }
    _o__invalid_parameter_noinfo_noreturn(v15, v14);
LABEL_31:
    std::_Xlength_error("string too long");
  }
  return a1;
}
