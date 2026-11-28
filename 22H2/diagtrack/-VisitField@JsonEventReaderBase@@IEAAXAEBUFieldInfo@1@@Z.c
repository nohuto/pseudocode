/*
 * XREFs of ?VisitField@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x18003D6D0
 * Callers:
 *     ?VisitDictionary@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@G0VJsonConstIterator@@@Z @ 0x18003BFC8 (-VisitDictionary@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@G0VJsonConstIterator@@@Z.c)
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18003C170 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?VisitStruct@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@VJsonConstIterator@@@Z @ 0x18003CBDC (-VisitStruct@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@VJsonConstIterator@@@Z.c)
 *     ?EventRecordToJson@JsonEventReaderCEventInformation@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@IAEBUCEventInformation@TdhTools@Performance@@@Z @ 0x18003CEF0 (-EventRecordToJson@JsonEventReaderCEventInformation@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@IA.c)
 *     ?OnVisitStruct@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z @ 0x180251450 (-OnVisitStruct@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z.c)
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
