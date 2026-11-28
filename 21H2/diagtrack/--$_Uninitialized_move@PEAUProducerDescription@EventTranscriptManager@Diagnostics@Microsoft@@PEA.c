/*
 * XREFs of ??$_Uninitialized_move@PEAUProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@PEAU1234@V?$allocator@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@QEAU1234@0PEAU1234@AEAV?$allocator@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@@0@@Z @ 0x1802615B4
 * Callers:
 *     ??$_Emplace_reallocate@UCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@@?$vector@UCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x18025F4B4 (--$_Emplace_reallocate@UCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@@-$vec.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUploadWorkDefinition@Diagnostics@Microsoft@@0AEAV?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@0@@Z @ 0x18004BE88 (--$_Destroy_range@V-$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUU.c)
 */

_DWORD *__fastcall std::_Uninitialized_move<Microsoft::Diagnostics::EventTranscriptManager::ProducerDescription *,Microsoft::Diagnostics::EventTranscriptManager::ProducerDescription *,std::allocator<Microsoft::Diagnostics::EventTranscriptManager::ProducerDescription>>(
        __int64 a1,
        __int64 a2,
        _DWORD *a3)
{
  __int64 v4; // r8
  char *v5; // r9

  if ( a1 != a2 )
  {
    v4 = a1 + 8;
    v5 = (char *)a3 - a1;
    do
    {
      *a3 = *(_DWORD *)(v4 - 8);
      a3 += 10;
      *(_QWORD *)&v5[v4 + 16] = 0LL;
      *(_QWORD *)&v5[v4 + 24] = 0LL;
      *(_OWORD *)&v5[v4] = *(_OWORD *)v4;
      *(_OWORD *)&v5[v4 + 16] = *(_OWORD *)(v4 + 16);
      *(_QWORD *)(v4 + 16) = 0LL;
      *(_QWORD *)(v4 + 24) = 7LL;
      *(_WORD *)v4 = 0;
      v4 += 40LL;
    }
    while ( v4 - 8 != a2 );
  }
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::UploadWorkDefinition>>((__int64)a3, (__int64)a3);
  return a3;
}
