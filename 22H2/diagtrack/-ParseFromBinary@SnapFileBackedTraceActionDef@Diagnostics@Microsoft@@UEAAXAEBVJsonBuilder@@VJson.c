/*
 * XREFs of ?ParseFromBinary@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18029BD10
 * Callers:
 *     <none>
 * Callees:
 *     ?ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180027ED0 (-ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ??$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_K@Z @ 0x1800284B0 (--$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ??$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_N@Z @ 0x1800286C0 (--$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ??$DeserializeSimpleConvertTo@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAU_GUID@@@Z @ 0x1800E4E4C (--$DeserializeSimpleConvertTo@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBu.c)
 *     ??$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAK@Z @ 0x1800E546C (--$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 */

char __fastcall Microsoft::Diagnostics::SnapFileBackedTraceActionDef::ParseFromBinary(
        __int64 a1,
        __int64 *a2,
        __m128i *a3)
{
  __int128 v6; // xmm1
  __m128i v7; // xmm1
  __m128i v8; // xmm1
  __m128i v9; // xmm1
  __m128i v10; // xmm1
  __m128i v11; // xmm1
  __m128i v12; // xmm1
  __m128i v13; // xmm1
  __m128i v15; // [rsp+30h] [rbp-20h] BYREF
  __int128 v16; // [rsp+40h] [rbp-10h] BYREF

  v15 = *a3;
  Microsoft::Diagnostics::IActionDef::ParseFromBinary(a1, a2, &v15);
  v6 = (__int128)*a3;
  v15 = *(__m128i *)&off_1802EC540;
  v16 = v6;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
    a2,
    (__int64)&v16,
    (__int128 *)v15.m128i_i8,
    0,
    (unsigned __int64 *)(a1 + 104));
  v7 = *a3;
  v16 = *(_OWORD *)&off_1802EC580;
  v15 = v7;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<_GUID>(
    a2,
    (__int64)&v15,
    &v16,
    0,
    (_OWORD *)(a1 + 128));
  v8 = *a3;
  v16 = *(_OWORD *)&off_1802EC570;
  v15 = v8;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
    a2,
    (__int64)&v15,
    &v16,
    1,
    (bool *)(a1 + 112));
  v9 = *a3;
  v16 = *(_OWORD *)&off_1802EC560;
  v15 = v9;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
    a2,
    (__int64)&v15,
    &v16,
    1,
    (bool *)(a1 + 113));
  v10 = *a3;
  v16 = *(_OWORD *)&off_1802EC550;
  v15 = v10;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
    a2,
    (__int64)&v15,
    &v16,
    1,
    (bool *)(a1 + 114));
  v11 = *a3;
  v16 = *(_OWORD *)&off_1802EC4F0;
  v15 = v11;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
    a2,
    (__int64)&v15,
    &v16,
    1,
    (bool *)(a1 + 115));
  v12 = *a3;
  v16 = *(_OWORD *)&off_1802EC4E0;
  v15 = v12;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
    a2,
    (__int64)&v15,
    &v16,
    1,
    (unsigned __int64 *)(a1 + 120));
  v13 = *a3;
  v16 = *(_OWORD *)&off_1802EC4D0;
  v15 = v13;
  return Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
           a2,
           (__int64)&v15,
           &v16,
           1,
           (_DWORD *)(a1 + 144));
}
