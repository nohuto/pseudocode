/*
 * XREFs of GetUncheckedJsonUInt @ 0x180015AB0
 * Callers:
 *     ?DoFieldAggregationSumMinMax@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@0AEAVITriggerInst@23@@Z @ 0x180015B00 (-DoFieldAggregationSumMinMax@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@0.c)
 *     ?GetPartCAppPublisherInfo@UtcJsonEtwReader@@AEAAXAEAV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1802355FC (-GetPartCAppPublisherInfo@UtcJsonEtwReader@@AEAAXAEAV-$shared_ptr@$$CBUAppData@Diagnostics@Micro.c)
 *     ??$UpdateFieldAggregateValueSumMinMax@G@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@12@0@Z @ 0x18023B09C (--$UpdateFieldAggregateValueSumMinMax@G@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregat.c)
 * Callees:
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x180015A50 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 */

__int64 __fastcall GetUncheckedJsonUInt(JsonValue *a1)
{
  char *v1; // rax
  unsigned int v3; // [rsp+38h] [rbp+10h] BYREF

  v1 = JsonValue::Data(a1, &v3);
  switch ( v3 )
  {
    case 1u:
      return (unsigned __int8)*v1;
    case 2u:
      return *(unsigned __int16 *)v1;
    case 4u:
    case 8u:
      return *(unsigned int *)v1;
  }
  return 0LL;
}
