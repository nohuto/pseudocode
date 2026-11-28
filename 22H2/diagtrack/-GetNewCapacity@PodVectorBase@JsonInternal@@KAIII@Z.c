/*
 * XREFs of ?GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z @ 0x180037220
 * Callers:
 *     ?buffer_reserve@JsonBuilder@@QEAAX_K@Z @ 0x180036520 (-buffer_reserve@JsonBuilder@@QEAAX_K@Z.c)
 *     ??$CreateMetadataHelper@_K@UtcJsonEtwReader@@AEAA?AVJsonConstIterator@@AEAUSchemaContext@0@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEB_K@Z @ 0x180036610 (--$CreateMetadataHelper@_K@UtcJsonEtwReader@@AEAA-AVJsonConstIterator@@AEAUSchemaContext@0@AEBV-.c)
 *     ?ConsumePayloadAndAddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@I@Z @ 0x180036B20 (-ConsumePayloadAndAddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@I@Z.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x180036EC0 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x180037270 (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 *     ?EventRecordToJson@JsonEventReaderCEventInformation@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@IAEBUCEventInformation@TdhTools@Performance@@@Z @ 0x18003CEF0 (-EventRecordToJson@JsonEventReaderCEventInformation@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@IA.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall JsonInternal::PodVectorBase::GetNewCapacity(unsigned int a1)
{
  unsigned int v1; // edx
  __int64 result; // rax

  v1 = a1;
  if ( a1 <= 0xF )
    return 15LL;
  _BitScanReverse(&a1, a1);
  result = (unsigned int)((2 << a1) - 1);
  if ( !(2 << a1) )
  {
    if ( v1 == -1 )
      std::_Xlength_error("JsonVector - exceeded maximum capacity");
    return 4294967294LL;
  }
  return result;
}
