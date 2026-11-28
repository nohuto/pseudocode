/*
 * XREFs of ?ParseFromBinary@RunExeWithArgsActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180027D90
 * Callers:
 *     <none>
 * Callees:
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x18001AFF0 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ?ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180027F00 (-ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ??$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_K@Z @ 0x1800284E0 (--$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::RunExeWithArgsActionDef::ParseFromBinary(
        __int64 a1,
        __int64 *a2,
        __int128 *a3)
{
  __int128 v6; // xmm1
  __int128 v7; // xmm1
  __int128 v8; // xmm1
  __int128 v10; // [rsp+30h] [rbp-20h] BYREF
  __int128 v11; // [rsp+40h] [rbp-10h] BYREF

  v10 = *a3;
  Microsoft::Diagnostics::IActionDef::ParseFromBinary(a1, a2, &v10);
  v6 = *a3;
  v10 = *(_OWORD *)&off_1802DB5C8;
  v11 = v6;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)&v11, &v10, 0, a1 + 104);
  v7 = *a3;
  v11 = *(_OWORD *)&off_1802DB628;
  v10 = v7;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)&v10, &v11, 0, a1 + 144);
  v8 = *a3;
  v11 = *(_OWORD *)&off_1802DB5B8;
  v10 = v8;
  return Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
           (_DWORD)a2,
           (unsigned int)&v10,
           (unsigned int)&v11,
           0,
           a1 + 136);
}
