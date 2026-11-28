/*
 * XREFs of ??1?$vector@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801BFD00
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::FetchEventPerBinaryDistribution_::_1_::dtor$1 @ 0x1802CA7DA (_Microsoft--Diagnostics--UtcApiManager--FetchEventPerBinaryDistribution_--_1_--dtor$1.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@0AEAV?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@0@@Z @ 0x1801BE294 (--$_Destroy_range@V-$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>::~vector<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>(
        __int64 a1)
{
  char **v1; // rdi

  v1 = *(char ***)a1;
  if ( *(_QWORD *)a1 )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>>(
      *(char ***)a1,
      *(char ***)(a1 + 8));
    std::_Deallocate<16,0>(
      (char *)v1,
      (const struct std::nothrow_t *)(80 * ((*(_QWORD *)(a1 + 16) - (_QWORD)v1) / 80LL)));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
