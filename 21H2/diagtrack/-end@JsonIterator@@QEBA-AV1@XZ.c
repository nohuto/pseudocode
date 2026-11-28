/*
 * XREFs of ?end@JsonIterator@@QEBA?AV1@XZ @ 0x180251F40
 * Callers:
 *     ?PopulateAggregationKeyFields@ITriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800DBC10 (-PopulateAggregationKeyFields@ITriggerInst@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetEventTimestampFromJson@ETWConsumer@Diagnostics@Microsoft@@SA_KAEAVJsonBuilder@@VJsonConstIterator@@_N2@Z @ 0x1800DC0E0 (-GetEventTimestampFromJson@ETWConsumer@Diagnostics@Microsoft@@SA_KAEAVJsonBuilder@@VJsonConstIte.c)
 * Callees:
 *     ?cend@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800DD220 (-cend@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 */

_OWORD *__fastcall JsonIterator::end(__int64 **a1)
{
  _OWORD *v1; // r11
  _OWORD *result; // rax
  __int128 v3; // [rsp+20h] [rbp-18h] BYREF

  JsonBuilder::cend(*a1, (__int64)&v3, (__int64)a1);
  result = v1;
  *v1 = v3;
  return result;
}
