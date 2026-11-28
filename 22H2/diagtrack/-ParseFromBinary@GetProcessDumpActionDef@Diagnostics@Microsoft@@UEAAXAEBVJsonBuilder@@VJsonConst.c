/*
 * XREFs of ?ParseFromBinary@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18012D570
 * Callers:
 *     <none>
 * Callees:
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x18001AFF0 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ?ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180027ED0 (-ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ??$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAE@Z @ 0x1800280F0 (--$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ??$DeserializeSimpleConvertTo@J@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAJ@Z @ 0x180028928 (--$DeserializeSimpleConvertTo@J@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ?_from_integral@ProcessDumpType@EnumDetails@Diagnostics@Microsoft@@SA?AV1234@E@Z @ 0x18012D6A0 (-_from_integral@ProcessDumpType@EnumDetails@Diagnostics@Microsoft@@SA-AV1234@E@Z.c)
 */

char __fastcall Microsoft::Diagnostics::GetProcessDumpActionDef::ParseFromBinary(__int64 a1, __int64 *a2, __m128i *a3)
{
  __int128 v6; // xmm1
  __m128i v7; // xmm1
  __int64 v8; // rdx
  __m128i v9; // xmm1
  __m128i v10; // xmm1
  __m128i v12; // [rsp+30h] [rbp-20h] BYREF
  __int128 v13; // [rsp+40h] [rbp-10h] BYREF
  char v14; // [rsp+60h] [rbp+10h] BYREF

  v12 = *a3;
  Microsoft::Diagnostics::IActionDef::ParseFromBinary(a1, a2, &v12);
  v6 = (__int128)*a3;
  v12 = *(__m128i *)&off_1802DD2C8;
  v13 = v6;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)&v13, &v12, 0, a1 + 112);
  v7 = *a3;
  v14 = 0;
  v13 = *(_OWORD *)&off_1802DD2A8;
  v12 = v7;
  if ( Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned char>(
         a2,
         (__int64)&v12,
         &v13,
         0,
         &v14) )
  {
    LOBYTE(v8) = v14;
    *(_BYTE *)(a1 + 104) = *(_BYTE *)Microsoft::Diagnostics::EnumDetails::ProcessDumpType::_from_integral(&v14, v8);
  }
  v9 = *a3;
  v13 = *(_OWORD *)&off_1802DD2B8;
  v12 = v9;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)&v12, &v13, 1, a1 + 144);
  v10 = *a3;
  v13 = *(_OWORD *)&off_1802DD2D8;
  v12 = v10;
  return Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<long>(
           a2,
           (__int64)&v12,
           &v13,
           0,
           (_DWORD *)(a1 + 176));
}
