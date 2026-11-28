/*
 * XREFs of ?VisitField@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x18003D760
 * Callers:
 *     ?VisitDictionary@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@G0VJsonConstIterator@@@Z @ 0x18003C058 (-VisitDictionary@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@G0VJsonConstIterator@@@Z.c)
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18003C200 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?VisitStruct@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@VJsonConstIterator@@@Z @ 0x18003CC6C (-VisitStruct@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@VJsonConstIterator@@@Z.c)
 *     ?EventRecordToJson@JsonEventReaderCEventInformation@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@IAEBUCEventInformation@TdhTools@Performance@@@Z @ 0x18003CF80 (-EventRecordToJson@JsonEventReaderCEventInformation@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@IA.c)
 *     ?OnVisitStruct@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z @ 0x1802527C0 (-OnVisitStruct@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall JsonEventReaderBase::VisitField(
        JsonEventReaderBase *this,
        const struct JsonEventReaderBase::FieldInfo *a2)
{
  _QWORD *v2; // r8
  void (*v3)(void); // rax

  if ( !*((_DWORD *)this + 14) )
  {
    v2 = *(_QWORD **)this;
    if ( ((*((_DWORD *)a2 + 10) >> 28) & 2) != 0 )
    {
      v3 = (void (*)(void))v2[4];
    }
    else if ( (*((_DWORD *)a2 + 10) & 0x10000000) != 0 )
    {
      v3 = (void (*)(void))v2[5];
    }
    else
    {
      v3 = (void (*)(void))v2[6];
    }
    v3();
  }
}
