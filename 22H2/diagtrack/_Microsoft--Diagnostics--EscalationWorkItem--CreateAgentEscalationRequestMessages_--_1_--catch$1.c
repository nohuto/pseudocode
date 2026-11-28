/*
 * XREFs of _Microsoft::Diagnostics::EscalationWorkItem::CreateAgentEscalationRequestMessages_::_1_::catch$11 @ 0x1802C051B
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x1800060EC (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015A7C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?erase@JsonBuilder@@QEAA?AVJsonIterator@@VJsonConstIterator@@@Z @ 0x1801067A8 (-erase@JsonBuilder@@QEAA-AVJsonIterator@@VJsonConstIterator@@@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x18015BF4C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EscalationWorkItem::CreateAgentEscalationRequestMessages_::_1_::catch_11(
        wil *a1,
        __int64 a2)
{
  unsigned int v3; // edi
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 *v6; // rbx
  __int64 v7; // rcx
  __int16 v8; // dx
  _QWORD *v9; // rcx

  v3 = wil::ResultFromCaughtException(a1);
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 32772LL) )
  {
    v6 = *(__int64 **)(a2 + 80);
    v7 = *v6;
    *(_BYTE *)(a2 + 66) = *(_BYTE *)(*v6 + 56);
    v8 = 2 * *(_QWORD *)(v7 + 80);
    v9 = (_QWORD *)(v7 + 64);
    if ( v9[3] >= 8uLL )
      v9 = (_QWORD *)*v9;
    *(_QWORD *)(a2 + 480) = v9;
    *(_WORD *)(a2 + 488) = v8;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<1>>(
      (__int64)v9,
      byte_180339594,
      v4,
      v5,
      (__int64 *)(a2 + 480),
      a2 + 66);
  }
  else
  {
    v6 = *(__int64 **)(a2 + 80);
  }
  if ( !*(_BYTE *)(*v6 + 56) )
  {
    wil::details::in1diag3::Throw_Hr(
      *(wil::details::in1diag3 **)(a2 + 1416),
      (void *)0x6D3,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
      (const char *)v3);
    __debugbreak();
  }
  *(_OWORD *)(a2 + 688) = *(_OWORD *)(a2 + 496);
  JsonBuilder::erase(*(_QWORD **)(a2 + 232), (_OWORD *)(a2 + 760), a2 + 688);
  return 0LL;
}
