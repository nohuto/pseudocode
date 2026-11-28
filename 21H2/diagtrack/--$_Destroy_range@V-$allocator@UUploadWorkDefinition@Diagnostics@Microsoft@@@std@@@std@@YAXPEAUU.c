/*
 * XREFs of ??$_Destroy_range@V?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUploadWorkDefinition@Diagnostics@Microsoft@@0AEAV?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@0@@Z @ 0x18004BE88
 * Callers:
 *     ?_Change_array@?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUScenarioPathTuple@Diagnostics@Microsoft@@_K1@Z @ 0x180020ECC (-_Change_array@-$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V-$allocator@UScenarioPathTupl.c)
 *     ??1ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004C004 (--1ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Uninitialized_move@PEAUUploadWorkDefinition@Diagnostics@Microsoft@@PEAU123@V?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@YAPEAUUploadWorkDefinition@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@0@@Z @ 0x180117470 (--$_Uninitialized_move@PEAUUploadWorkDefinition@Diagnostics@Microsoft@@PEAU123@V-$allocator@UUpl.c)
 *     ?_Change_array@?$vector@UUploadWorkDefinition@Diagnostics@Microsoft@@V?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUUploadWorkDefinition@Diagnostics@Microsoft@@_K1@Z @ 0x1801174F8 (-_Change_array@-$vector@UUploadWorkDefinition@Diagnostics@Microsoft@@V-$allocator@UUploadWorkDef.c)
 *     ?_Tidy@?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18011F2CC (-_Tidy@-$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V-$allocator@UScenarioPathTuple@Diagno.c)
 *     ?_Ufill@?$vector@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@V?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUTimeStampedString@BlackBox@Diagnostics@Microsoft@@PEAU3456@_KU_Value_init_tag@2@@Z @ 0x180140358 (-_Ufill@-$vector@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@V-$allocator@UTimeStampedStr.c)
 *     ??1AsimovUploadQueue@Diagnostics@Microsoft@@UEAA@XZ @ 0x180160B08 (--1AsimovUploadQueue@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?FetchKnownProducerCategories@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEB_WPEAPEAUtagDIAGNOSTIC_DATA_EVENT_CATEGORY_DESCRIPTION@@PEAK@Z @ 0x1801C8580 (-FetchKnownProducerCategories@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEB_WPEAPEAUtagDIAGN.c)
 *     ?FetchKnownProducers@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEAPEAUtagDIAGNOSTIC_DATA_EVENT_PRODUCER_DESCRIPTION@@PEAK@Z @ 0x1801C8984 (-FetchKnownProducers@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEAPEAUtagDIAGNOSTIC_DATA_EVE.c)
 *     ??$_Emplace_reallocate@UCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@@?$vector@UCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x18025F4B4 (--$_Emplace_reallocate@UCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@@-$vec.c)
 *     ??$_Uninitialized_move@PEAUProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@PEAU1234@V?$allocator@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@QEAU1234@0PEAU1234@AEAV?$allocator@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@@0@@Z @ 0x1802615B4 (--$_Uninitialized_move@PEAUProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@PEA.c)
 *     _std::vector_Microsoft::Diagnostics::ScenarioPathTuple_std::allocator_Microsoft::Diagnostics::ScenarioPathTuple___::_Emplace_reallocate_Microsoft::Diagnostics::ScenarioPathTuple__::_1_::catch$2 @ 0x1802B49C2 (_std--vector_Microsoft--Diagnostics--ScenarioPathTuple_std--allocator_Microsoft--Diagnostics--Sc.c)
 *     _std::vector_Microsoft::Diagnostics::EventTranscriptManager::ProducerDescription_std::allocator_Microsoft::Diagnostics::EventTranscriptManager::ProducerDescription___::_Emplace_reallocate_Microsoft::Diagnostics::EventTranscriptManager::ProducerDescription__::_1_::catch$2 @ 0x1802D404E (_std--vector_Microsoft--Diagnostics--EventTranscriptManager--ProducerDescription_std--allocator_.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<Microsoft::Diagnostics::UploadWorkDefinition>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      std::wstring::_Tidy_deallocate((char **)(v3 + 8));
      v3 += 40LL;
    }
    while ( v3 != a2 );
  }
}
