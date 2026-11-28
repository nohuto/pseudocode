/*
 * XREFs of ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x1800364D0
 * Callers:
 *     _lambda_b37d89bf7cb4e72bf45fd68eab5d8a39_::operator() @ 0x180034A3C (_lambda_b37d89bf7cb4e72bf45fd68eab5d8a39_--operator().c)
 *     ?AddBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVIEventStore@23@VJsonConstIterator@@11_N@Z @ 0x180034D40 (-AddBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVIEventStore@23@VJsonCon.c)
 *     ??$AddValueIfNotPresent@PEB_W@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBQEB_W@Z @ 0x1800359E4 (--$AddValueIfNotPresent@PEB_W@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V-$ba.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180035D00 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180036100 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ??$CreateMetadataHelper@_K@UtcJsonEtwReader@@AEAA?AVJsonConstIterator@@AEAUSchemaContext@0@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEB_K@Z @ 0x1800366A0 (--$CreateMetadataHelper@_K@UtcJsonEtwReader@@AEAA-AVJsonConstIterator@@AEAUSchemaContext@0@AEBV-.c)
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x180037300 (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 *     ?AddValueHex@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x1800390CC (-AddValueHex@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x180039330 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ?AddOsFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z @ 0x18003939C (-AddOsFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z.c)
 *     ?AddEpochAndSeq@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@K_N@Z @ 0x1800397B8 (-AddEpochAndSeq@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@VJsonCons.c)
 *     ?AddValueWide@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x180039D28 (-AddValueWide@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z.c)
 *     ?AddEventFlags@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180039F44 (-AddEventFlags@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V-$basic_string_view.c)
 *     ?JsonPushBackReserve@@YAPEA_WAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@I@Z @ 0x18003A234 (-JsonPushBackReserve@@YAPEA_WAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValueAnsi@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x18003A3E4 (-AddValueAnsi@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z.c)
 *     ?AddContainer@JsonEventReaderBase@@IEAA?AVJsonConstIterator@@AEBV2@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@@Z @ 0x18003A734 (-AddContainer@JsonEventReaderBase@@IEAA-AVJsonConstIterator@@AEBV2@AEBV-$basic_string_view@_WU-$.c)
 *     ??$AddValueIfNotPresent@K@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18003A950 (--$AddValueIfNotPresent@K@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V-$basic_.c)
 *     ??$CreateMetadataHelper@W4JsonType@@@UtcJsonEtwReader@@AEAA?AVJsonConstIterator@@AEAUSchemaContext@0@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBW4JsonType@@@Z @ 0x18003B288 (--$CreateMetadataHelper@W4JsonType@@@UtcJsonEtwReader@@AEAA-AVJsonConstIterator@@AEAUSchemaConte.c)
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18003C200 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     <none>
 */

LPVOID __fastcall JsonInternal::PodVector<unsigned int>::GrowTo(__int64 a1, unsigned int a2)
{
  unsigned int v2; // ebx
  unsigned int v4; // ecx
  void *v5; // r14
  DWORD v6; // ebp
  HANDLE ProcessHeap; // rax
  LPVOID result; // rax

  v2 = 15;
  if ( a2 > 0xF )
  {
    _BitScanReverse(&v4, a2);
    v2 = (2 << v4) - 1;
    if ( !(2 << v4) )
    {
      if ( a2 == -1 )
        goto LABEL_11;
      v2 = -2;
    }
  }
  v5 = *(void **)a1;
  v6 = *(_BYTE *)(a1 + 16) != 0 ? 8 : 0;
  ProcessHeap = GetProcessHeap();
  if ( v5 )
    result = HeapReAlloc(ProcessHeap, v6, v5, 4LL * v2);
  else
    result = HeapAlloc(ProcessHeap, v6, 4LL * v2);
  if ( !result )
  {
    std::_Xbad_alloc();
    __debugbreak();
LABEL_11:
    std::_Xlength_error("JsonVector - exceeded maximum capacity");
  }
  *(_DWORD *)(a1 + 12) = v2;
  *(_QWORD *)a1 = result;
  return result;
}
