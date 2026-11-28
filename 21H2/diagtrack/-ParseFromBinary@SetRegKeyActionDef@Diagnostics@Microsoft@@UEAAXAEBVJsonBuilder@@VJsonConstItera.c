/*
 * XREFs of ?ParseFromBinary@SetRegKeyActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180295D20
 * Callers:
 *     <none>
 * Callees:
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x18001AFF0 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ?ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180027F00 (-ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ??$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_N@Z @ 0x1800286F0 (--$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 */

char __fastcall Microsoft::Diagnostics::SetRegKeyActionDef::ParseFromBinary(__int64 a1, __int64 *a2, __m128i *a3)
{
  __m128i v6; // xmm1
  __m128i v7; // xmm1
  __m128i v8; // xmm1
  __m128i v9; // xmm1
  __m128i v10; // xmm1
  __m128i v12; // [rsp+30h] [rbp-20h] BYREF
  __m128i v13; // [rsp+40h] [rbp-10h] BYREF

  v12 = *a3;
  Microsoft::Diagnostics::IActionDef::ParseFromBinary(a1, a2, &v12);
  v6 = *a3;
  v12 = *(__m128i *)&off_1802EE310;
  v13 = v6;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)&v13, &v12, 0, a1 + 104);
  v7 = *a3;
  v13 = *(__m128i *)&off_1802EE2D0;
  v12 = v7;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)&v12, &v13, 0, a1 + 136);
  v8 = *a3;
  v13 = *(__m128i *)&off_1802EE2C0;
  v12 = v8;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)&v12, &v13, 0, a1 + 168);
  v9 = *a3;
  v13 = *(__m128i *)&off_1802EE2B0;
  v12 = v9;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)&v12, &v13, 0, a1 + 200);
  v10 = *a3;
  v13 = *(__m128i *)&off_1802EE2A0;
  v12 = v10;
  return Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
           a2,
           (__int64)&v12,
           &v13,
           1,
           (bool *)(a1 + 232));
}
