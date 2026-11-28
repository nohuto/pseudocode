/*
 * XREFs of ?ParseFromBinary@GetWNFStateActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180292C10
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015A7C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x18001AFF0 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ?ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180027F00 (-ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1800BED90 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?cend@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800DD220 (-cend@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1800DD300 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ??0logic_error@std@@QEAA@PEBD@Z @ 0x1800E318C (--0logic_error@std@@QEAA@PEBD@Z.c)
 *     ??$DeserializeSimpleConvertTo@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAU_GUID@@@Z @ 0x1800E4C5C (--$DeserializeSimpleConvertTo@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBu.c)
 *     ?cbegin@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800F0770 (-cbegin@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ConvertToJsonUInt_unsigned_long_ @ 0x1800FC588 (ConvertToJsonUInt_unsigned_long_.c)
 *     ??$DeserializeSimpleConvertTo@G@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAG@Z @ 0x180101BF8 (--$DeserializeSimpleConvertTo@G@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x180149BD4 (_CxxThrowException_0.c)
 *     ??$_Emplace_reallocate@AEBW4_TDH_IN_TYPE@@@?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAAPEAW4_TDH_IN_TYPE@@QEAW42@AEBW42@@Z @ 0x180201FFC (--$_Emplace_reallocate@AEBW4_TDH_IN_TYPE@@@-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@.c)
 *     ?EstablishParseDynamicMembers@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x180291C6C (-EstablishParseDynamicMembers@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?_from_value_loop@ExplicitScopeType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@G_K@Z @ 0x180294300 (-_from_value_loop@ExplicitScopeType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@G_K@.c)
 */

void __fastcall Microsoft::Diagnostics::GetWNFStateActionDef::ParseFromBinary(__int64 a1, __int64 *a2, _OWORD *a3)
{
  __int64 *v6; // r11
  JsonBuilder *v7; // rsi
  unsigned int i; // edi
  __int64 v9; // rax
  _BYTE *v10; // rdx
  unsigned int v11; // eax
  __int64 *v12; // r11
  JsonBuilder *v13; // r12
  _DWORD *v14; // rsi
  unsigned int Index; // r11d
  __int64 v16; // rdi
  __int64 v17; // r8
  unsigned int v18; // r11d
  __int128 v19; // xmm1
  int v20; // eax
  __int128 v21; // xmm1
  __int128 v22; // xmm1
  unsigned __int16 v23[8]; // [rsp+30h] [rbp-39h] BYREF
  JsonBuilder *v24[2]; // [rsp+40h] [rbp-29h] BYREF
  __m128i pExceptionObject; // [rsp+50h] [rbp-19h] BYREF
  int v26; // [rsp+60h] [rbp-9h]
  __m128i v27; // [rsp+70h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  *(_OWORD *)v24 = *a3;
  Microsoft::Diagnostics::IActionDef::ParseFromBinary(a1, a2, (__m128i *)v24);
  v24[0] = (JsonBuilder *)L"tdh";
  v24[1] = (JsonBuilder *)3;
  JsonBuilder::find<>(a2, (__int64)&v27, (__int64)a3, (__m128i *)v24);
  if ( v27.m128i_i32[2] )
  {
    if ( *(_BYTE *)(*(_QWORD *)v27.m128i_i64[0] + 4LL * v27.m128i_u32[2] + 7) != 0xFE )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x10A,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
        (const char *)0x87C52502LL);
      __debugbreak();
    }
    JsonBuilder::cbegin((__int64 *)v27.m128i_i64[0], (__int64)v24, (__int64)&v27);
    JsonBuilder::cend(v6, (__int64)&pExceptionObject, (__int64)&v27);
    v7 = v24[0];
    for ( i = (unsigned int)v24[1]; i != pExceptionObject.m128i_i32[2]; i = JsonBuilder::NextIndex(v7, i) )
    {
      v9 = *(_QWORD *)v7;
      *(_DWORD *)v23 = 0;
      if ( !ConvertToJsonUInt_unsigned_long_(v9 + 4LL * i, v23) )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x10E,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
          (const char *)0x87C52502LL);
        __debugbreak();
      }
      v10 = *(_BYTE **)(a1 + 120);
      if ( *(_BYTE **)(a1 + 128) == v10 )
      {
        std::vector<enum _TDH_IN_TYPE>::_Emplace_reallocate<enum _TDH_IN_TYPE const &>(
          (const void **)(a1 + 112),
          v10,
          v23);
      }
      else
      {
        *(_DWORD *)v10 = *(_DWORD *)v23;
        *(_QWORD *)(a1 + 120) += 4LL;
      }
    }
  }
  v24[0] = (JsonBuilder *)L"sns";
  v24[1] = (JsonBuilder *)3;
  v27 = *(__m128i *)JsonBuilder::find<>(a2, (__int64)&pExceptionObject, (__int64)a3, (__m128i *)v24);
  v11 = _mm_cvtsi128_si32(_mm_srli_si128(v27, 8));
  if ( !v11 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x115,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
      (const char *)0x87C52501LL);
    __debugbreak();
  }
  if ( *(_BYTE *)(*(_QWORD *)v27.m128i_i64[0] + 4LL * v11 + 7) != 0xFE )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x116,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
      (const char *)0x87C52502LL);
    __debugbreak();
  }
  JsonBuilder::cbegin((__int64 *)v27.m128i_i64[0], (__int64)v24, (__int64)&v27);
  JsonBuilder::cend(v12, (__int64)&pExceptionObject, (__int64)&v27);
  v13 = v24[0];
  v14 = (_DWORD *)(a1 + 136);
  Index = (unsigned int)v24[1];
  v16 = 0LL;
  while ( Index != pExceptionObject.m128i_i32[2] )
  {
    v17 = *(_QWORD *)v13 + 4LL * Index;
    if ( v16 >= 2 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x11A,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
        (const char *)0x87C52502LL);
      __debugbreak();
    }
    *(_DWORD *)v23 = 0;
    if ( !ConvertToJsonUInt_unsigned_long_(v17, v23) )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x11D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
        (const char *)0x87C52502LL);
      __debugbreak();
    }
    ++v16;
    *v14++ = *(_DWORD *)v23;
    Index = JsonBuilder::NextIndex(v13, v18);
  }
  v19 = *a3;
  pExceptionObject = *(__m128i *)&off_1802EE220;
  *(_OWORD *)v24 = v19;
  if ( Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<_GUID>(
         a2,
         (__int64)v24,
         &pExceptionObject,
         1,
         &v27) )
  {
    LOBYTE(v26) = 1;
    v20 = v26;
    *(__m128i *)(a1 + 144) = v27;
    *(_DWORD *)(a1 + 160) = v20;
  }
  v21 = *a3;
  pExceptionObject = *(__m128i *)&off_1802EE210;
  *(_OWORD *)v24 = v21;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)v24, &pExceptionObject, 1, a1 + 168);
  v22 = *a3;
  v23[0] = 0;
  pExceptionObject = *(__m128i *)&off_1802EE200;
  *(_OWORD *)v24 = v22;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned short>(
    a2,
    (__int64)v24,
    (__int128 *)pExceptionObject.m128i_i8,
    1,
    v23);
  pExceptionObject = *(__m128i *)Microsoft::Diagnostics::ExplicitScopeType::_from_value_loop(v24, v23[0], 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(pExceptionObject) )
  {
    LOBYTE(v23[0]) = 1;
    v23[1] = word_18032BD4C[pExceptionObject.m128i_i64[1]];
  }
  else
  {
    LOBYTE(v23[0]) = 0;
    v23[1] = 0;
  }
  if ( !LOBYTE(v23[0]) )
  {
    std::logic_error::logic_error(
      (std::logic_error *)&pExceptionObject,
      "ExplicitScopeType::_from_integral: invalid argument");
    throw (std::runtime_error *)&pExceptionObject;
  }
  *(_WORD *)(a1 + 200) = v23[1];
  Microsoft::Diagnostics::GetWNFStateActionDef::EstablishParseDynamicMembers((Microsoft::Diagnostics::GetWNFStateActionDef *)a1);
}
