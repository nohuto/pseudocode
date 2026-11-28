/*
 * XREFs of ?ParseFromBinary@StartTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800E4F70
 * Callers:
 *     <none>
 * Callees:
 *     ?ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180027F00 (-ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ??$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAE@Z @ 0x180028120 (--$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ??$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_K@Z @ 0x1800284E0 (--$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ??$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_N@Z @ 0x1800286F0 (--$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ??$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAK@Z @ 0x1800E527C (--$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ?_from_integral@TracePriority@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1800E55A4 (-_from_integral@TracePriority@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::StartTraceActionDef::ParseFromBinary(__int64 a1, __int64 *a2, __m128i *a3)
{
  __int128 v6; // xmm1
  __m128i v7; // xmm1
  __m128i v8; // xmm1
  __int64 v9; // rdx
  __m128i v10; // xmm1
  __m128i v11; // xmm1
  int v12; // r9d
  __m128i v13; // xmm1
  __m128i v15; // [rsp+30h] [rbp-20h] BYREF
  __int128 v16; // [rsp+40h] [rbp-10h] BYREF
  unsigned __int64 v17; // [rsp+60h] [rbp+10h] BYREF

  v15 = *a3;
  Microsoft::Diagnostics::IActionDef::ParseFromBinary(a1, a2, &v15);
  v6 = (__int128)*a3;
  v15 = *(__m128i *)&off_1802DDCD8;
  v16 = v6;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
    a2,
    (__int64)&v16,
    (__int128 *)v15.m128i_i8,
    0,
    (unsigned __int64 *)(a1 + 104));
  v17 = 0LL;
  v7 = *a3;
  v16 = *(_OWORD *)&off_1802DDC98;
  v15 = v7;
  if ( Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
         a2,
         (__int64)&v15,
         &v16,
         0,
         &v17) )
  {
    *(_QWORD *)(a1 + 112) = 10000000 * v17;
  }
  v8 = *a3;
  LOBYTE(v17) = 0;
  v16 = *(_OWORD *)&off_1802DDCB8;
  v15 = v8;
  if ( Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned char>(
         a2,
         (__int64)&v15,
         &v16,
         1,
         &v17) )
  {
    LOBYTE(v9) = v17;
    *(_BYTE *)(a1 + 120) = *(_BYTE *)Microsoft::Diagnostics::TracePriority::_from_integral(&v17, v9);
  }
  v10 = *a3;
  v16 = *(_OWORD *)&off_1802DDCA8;
  v15 = v10;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
    a2,
    (__int64)&v15,
    &v16,
    1,
    (bool *)(a1 + 121));
  v11 = *a3;
  v16 = *(_OWORD *)&off_1802DDCC8;
  v15 = v11;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
    a2,
    (__int64)&v15,
    &v16,
    1,
    (bool *)(a1 + 122));
  LOBYTE(v12) = 1;
  v13 = *a3;
  v16 = *(_OWORD *)&off_1802DDC38;
  v15 = v13;
  return Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
           (_DWORD)a2,
           (unsigned int)&v15,
           (unsigned int)&v16,
           v12,
           a1 + 124);
}
