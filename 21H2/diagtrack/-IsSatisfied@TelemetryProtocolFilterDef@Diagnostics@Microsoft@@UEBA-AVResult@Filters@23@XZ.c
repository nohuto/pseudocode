/*
 * XREFs of ?IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x180069190
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015A7C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@00010W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@7@@Z @ 0x18004AF34 (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 *     ?EvaluateComparisonResult@IFilterDef@Diagnostics@Microsoft@@SA?AVResult@Filters@23@JU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18004BC0C (-EvaluateComparisonResult@IFilterDef@Diagnostics@Microsoft@@SA-AVResult@Filters@23@JU-$optional@.c)
 *     ?PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1800681AC (-PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1800687A0 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ??0CTpRequestMessage@@QEAA@XZ @ 0x180068D38 (--0CTpRequestMessage@@QEAA@XZ.c)
 *     ?Clear@?$CList@U_TOKEN_VALUE@CStringMap@@@@QEAAXXZ @ 0x180068E7C (-Clear@-$CList@U_TOKEN_VALUE@CStringMap@@@@QEAAXXZ.c)
 *     ??1CTpRequestMessage@@UEAA@XZ @ 0x180068F64 (--1CTpRequestMessage@@UEAA@XZ.c)
 *     _lambda_c3a366471b583ba383ba1d274330f9f0_::operator() @ 0x18006908C (_lambda_c3a366471b583ba383ba1d274330f9f0_--operator().c)
 *     ?FindTokenByKey@CStringMap@@IEAAJPEB_WPEAPEAU_TOKEN_VALUE@1@PEAK@Z @ 0x18006AFF4 (-FindTokenByKey@CStringMap@@IEAAJPEB_WPEAPEAU_TOKEN_VALUE@1@PEAK@Z.c)
 *     WPP_SF_ @ 0x18006C1C8 (WPP_SF_.c)
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x18006C6BC (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800CDA10 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800D4548 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@_WU-$char.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
BOOL *__fastcall Microsoft::Diagnostics::TelemetryProtocolFilterDef::IsSatisfied(__int64 a1, BOOL *a2)
{
  LPCWSTR pwszToken; // rbx
  unsigned __int64 v5; // rsi
  LPCWSTR v6; // rcx
  __int64 v7; // r8
  int v8; // eax
  int i; // esi
  int v10; // eax
  unsigned int *v11; // r9
  wil::details::in1diag3 *v12; // rcx
  const wchar_t *v13; // rdx
  int TokenByKey; // eax
  __int64 v15; // r9
  __int64 v16; // rax
  _QWORD *v17; // rbx
  _QWORD *v18; // rax
  BOOL v19; // r9d
  __m128i v20; // xmm6
  _QWORD *v21; // rcx
  __int64 v22; // rax
  signed int v23; // edx
  __int64 v24; // r8
  int v25; // eax
  __int64 v27; // rcx
  __int64 v28; // r8
  int v29; // eax
  int v30; // eax
  __int64 v31; // rax
  CTpRequestMessage *v32; // rcx
  int v33; // eax
  __int128 v34; // [rsp+50h] [rbp-408h] BYREF
  unsigned int v35; // [rsp+60h] [rbp-3F8h]
  int v36; // [rsp+64h] [rbp-3F4h]
  __m128i v37; // [rsp+70h] [rbp-3E8h]
  __int128 v38; // [rsp+80h] [rbp-3D8h] BYREF
  __int128 v39; // [rsp+90h] [rbp-3C8h] BYREF
  __int64 v40[3]; // [rsp+A0h] [rbp-3B8h] BYREF
  char v41; // [rsp+B8h] [rbp-3A0h]
  void **v42; // [rsp+C0h] [rbp-398h] BYREF
  __int128 v43; // [rsp+C8h] [rbp-390h] BYREF
  int v44; // [rsp+D8h] [rbp-380h]
  __int128 v45; // [rsp+E0h] [rbp-378h]
  int v46; // [rsp+F0h] [rbp-368h]
  wchar_t *v47; // [rsp+100h] [rbp-358h]
  __int64 v48; // [rsp+108h] [rbp-350h]
  __m128i v49; // [rsp+110h] [rbp-348h]
  __int128 v50; // [rsp+120h] [rbp-338h]
  __m128i v51; // [rsp+130h] [rbp-328h] BYREF
  __m128i v52; // [rsp+140h] [rbp-318h] BYREF
  __int128 v53; // [rsp+150h] [rbp-308h] BYREF
  __m128i v54; // [rsp+160h] [rbp-2F8h] BYREF
  __m128i v55; // [rsp+170h] [rbp-2E8h] BYREF
  __m128i v56; // [rsp+180h] [rbp-2D8h] BYREF
  _BYTE v57[640]; // [rsp+190h] [rbp-2C8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+458h] [rbp+0h]
  BOOL v59; // [rsp+460h] [rbp+8h] BYREF
  BOOL *v60; // [rsp+468h] [rbp+10h]
  int v61; // [rsp+470h] [rbp+18h] BYREF
  struct _TOKEN_VALUE *v62; // [rsp+478h] [rbp+20h] BYREF

  v60 = a2;
  v59 = 0;
  v61 = 0;
  v40[0] = a1;
  v40[1] = (__int64)&v59;
  v40[2] = (__int64)&v61;
  v41 = 1;
  CTpRequestMessage::CTpRequestMessage((CTpRequestMessage *)v57);
  v42 = &CTpArgumentSet::`vftable';
  v43 = 0LL;
  v44 = 0;
  v45 = 0LL;
  v46 = -1;
  v34 = *(_OWORD *)&off_1802DBD68;
  pwszToken = (LPCWSTR)(a1 + 72);
  v5 = *(_QWORD *)(a1 + 88);
  v6 = (LPCWSTR)(a1 + 72);
  if ( *(_QWORD *)(a1 + 96) >= 8uLL )
    v6 = *(LPCWSTR *)pwszToken;
  v7 = *(_QWORD *)(a1 + 88);
  if ( v5 > 4 )
    v7 = 4LL;
  v8 = _o__wcsnicmp(v6, L"ctrl", v7);
  if ( !v8 )
    goto LABEL_32;
  for ( i = v8; i; i = v5 - DWORD2(v34) )
  {
    v34 = *(_OWORD *)&off_1802DBD78;
    v5 = *(_QWORD *)(a1 + 88);
    v27 = a1 + 72;
    if ( *(_QWORD *)(a1 + 96) >= 8uLL )
      v27 = *(_QWORD *)pwszToken;
    v28 = *(_QWORD *)(a1 + 88);
    if ( v5 > 2 )
      v28 = 2LL;
    v29 = _o__wcsnicmp(v27, L"os", v28);
    if ( v29 )
      LODWORD(v5) = v29;
    else
      LODWORD(v5) = v5 - DWORD2(v34);
    if ( (_DWORD)v5 )
      goto LABEL_37;
    v30 = CTpRequestMessage::PopulateOsSection((CTpRequestMessage *)v57, (struct CTpArgumentSet *)&v42);
    if ( v30 >= 0 )
      goto LABEL_9;
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x53,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
      (const char *)(unsigned int)v30);
LABEL_32:
    ;
  }
  v10 = CTpRequestMessage::PopulateControlSection((CTpRequestMessage *)v57, (struct CTpArgumentSet *)&v42);
  v12 = retaddr;
  if ( v10 >= 0 )
    goto LABEL_9;
  while ( 1 )
  {
    wil::details::in1diag3::Throw_Hr(
      v12,
      (void *)0x4F,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
      (const char *)(unsigned int)v10);
LABEL_37:
    v34 = *(_OWORD *)&off_1802E9470;
    v31 = *((_QWORD *)pwszToken + 2);
    if ( *((_QWORD *)pwszToken + 3) >= 8uLL )
      pwszToken = *(LPCWSTR *)pwszToken;
    *(_QWORD *)&v38 = pwszToken;
    *((_QWORD *)&v38 + 1) = v31;
    v39 = v38;
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v39, &v34) )
      break;
    v33 = CTpRequestMessage::PopulateHardwareSection(v32, (struct CTpArgumentSet *)&v42);
    if ( v33 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x57,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
        (const char *)(unsigned int)v33);
LABEL_42:
      if ( v62[1].pwszToken )
      {
        pwszToken = v62[1].pwszToken;
      }
      else
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 15LL, &WPP_5a8bd7ba24b33473cf0efa680b1399cc_Traceguids, v15);
        v15 = 2147943568LL;
      }
      goto LABEL_12;
    }
LABEL_9:
    pwszToken = 0LL;
    v13 = (const wchar_t *)(a1 + 104);
    if ( *(_QWORD *)(a1 + 128) >= 8uLL )
      v13 = *(const wchar_t **)v13;
    v62 = 0LL;
    TokenByKey = CStringMap::FindTokenByKey((CStringMap *)&v43, v13, &v62, v11);
    v15 = (unsigned int)TokenByKey;
    if ( TokenByKey >= 0 )
      goto LABEL_42;
LABEL_12:
    if ( (int)v15 >= 0 )
    {
      v37.m128i_i64[0] = (__int64)pwszToken;
      v16 = -1LL;
      do
        ++v16;
      while ( pwszToken[v16] );
      v37.m128i_i64[1] = v16;
      v17 = *(_QWORD **)(a1 + 136);
      v18 = (_QWORD *)*v17;
      *(_QWORD *)&v38 = *v17;
      v19 = v59;
      v20 = v37;
      while ( v18 != v17 )
      {
        v21 = v18 + 4;
        v22 = *(_QWORD *)(a1 + 56);
        v23 = *(_DWORD *)(a1 + 64);
        v49.m128i_i64[0] = (__int64)word_1802F4BE8;
        v49.m128i_i64[1] = 0LL;
        v24 = v21[2];
        if ( v21[3] >= 8uLL )
          v21 = (_QWORD *)*v21;
        *(_QWORD *)&v50 = v21;
        *((_QWORD *)&v50 + 1) = v24;
        *(_QWORD *)&v34 = word_1802F4BE8;
        *((_QWORD *)&v34 + 1) = 0LL;
        v47 = word_1802F4BE8;
        v48 = 0LL;
        v51 = (__m128i)(unsigned __int64)word_1802F4BE8;
        LOBYTE(v35) = 0;
        v36 = 0;
        v52 = v49;
        v53 = v50;
        *(_QWORD *)&v39 = word_1802F4BE8;
        *((_QWORD *)&v39 + 1) = 0LL;
        v54 = (__m128i)(unsigned __int64)word_1802F4BE8;
        v37.m128i_i8[0] = 0;
        v37.m128i_i32[1] = 0;
        v55 = (__m128i)(unsigned __int64)word_1802F4BE8;
        v56 = v20;
        v25 = Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType(
                &v56,
                &v55,
                v37.m128i_u32[0],
                &v54,
                (__int64 *)&v53,
                &v52,
                v35,
                &v51,
                v23,
                v22);
        v19 = *Microsoft::Diagnostics::IFilterDef::EvaluateComparisonResult((BOOL *)&v62, v25, *(_QWORD *)(a1 + 56));
        v59 = v19;
        if ( v19 )
          break;
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::wstring>>,std::_Iterator_base0>::operator++(&v38);
        v18 = (_QWORD *)v38;
      }
      *a2 = v19;
      v42 = &CTpArgumentSet::`vftable';
      CList<CStringMap::_TOKEN_VALUE>::Clear(&v43);
      CTpRequestMessage::~CTpRequestMessage((CTpRequestMessage *)v57);
      if ( v41 )
      {
        v41 = 0;
        lambda_c3a366471b583ba383ba1d274330f9f0_::operator()(v40);
      }
      return a2;
    }
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x61,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
      (const char *)v15);
  }
  wil::details::in1diag3::Throw_Hr(
    retaddr,
    (void *)0x5C,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
    (const char *)0x87C51019LL);
  if ( v41 )
  {
    v41 = 0;
    lambda_c3a366471b583ba383ba1d274330f9f0_::operator()(v40);
  }
  return v60;
}
