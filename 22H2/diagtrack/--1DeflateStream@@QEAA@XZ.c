/*
 * XREFs of ??1DeflateStream@@QEAA@XZ @ 0x1801393CC
 * Callers:
 *     ??R?$default_delete@VDeflateStream@@@std@@QEBAXPEAVDeflateStream@@@Z @ 0x18004CE5C (--R-$default_delete@VDeflateStream@@@std@@QEBAXPEAVDeflateStream@@@Z.c)
 *     ?Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AUAsimovConstantEventBuffer@23@XZ @ 0x1800D3C24 (-Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AUAsimovConstantEventBuffer@23@XZ.c)
 *     ?SerializeToBinary@ITraceProfileDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1801EBF70 (-SerializeToBinary@ITraceProfileDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@.c)
 *     ?SerializeToBinary@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180283B80 (-SerializeToBinary@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder.c)
 *     ?SerializeToBinary@CreateSifActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802A3310 (-SerializeToBinary@CreateSifActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator.c)
 *     ?SerializeToBinary@NotifyActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802A8140 (-SerializeToBinary@NotifyActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@P.c)
 *     _Microsoft::Diagnostics::AsimovEventBuffer::Commit_::_1_::dtor$1 @ 0x1802BBDD0 (_Microsoft--Diagnostics--AsimovEventBuffer--Commit_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::NotifyActionDef::SerializeToBinary_::_1_::dtor$0 @ 0x1802CABD4 (_Microsoft--Diagnostics--NotifyActionDef--SerializeToBinary_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef::SerializeToBinary_::_1_::dtor$2 @ 0x1802D501C (_Microsoft--Diagnostics--StartTimeTravelDebuggingActionDef--SerializeToBinary_--_1_--dtor$2.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1800059AC (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     deflateEnd @ 0x18012CE44 (deflateEnd.c)
 */

void __fastcall DeflateStream::~DeflateStream(DeflateStream *this)
{
  __int64 v2; // r8
  __int64 v3; // r9
  DeflateStream *v4; // [rsp+40h] [rbp+8h] BYREF

  if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 32LL) )
  {
    v4 = this;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
      (__int64)&CallbackContext,
      byte_18032FA30,
      v2,
      v3,
      (__int64)&v4);
  }
  deflateEnd((__int64)this);
  std::vector<unsigned char>::_Tidy((__int64)this + 88);
}
