/*
 * XREFs of ??$_Emplace_reallocate@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x18025DA7C
 * Callers:
 *     ?FetchTranscriptRecordsPage@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@V?$span@PEB_W$0?0@gsl@@V?$span@$$CBJ$0?0@8@3_NJJ_JAEAV?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x1802689F0 (-FetchTranscriptRecordsPage@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$basic_str.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C360 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Uninitialized_move@PEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@PEAU1234@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@QEAU1234@0PEAU1234@AEAV?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@0@@Z @ 0x18025F8B0 (--$_Uninitialized_move@PEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@PEAU12.c)
 *     ??0TranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@$$QEAU0123@@Z @ 0x180262634 (--0TranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@$$QEAU0123@@Z.c)
 *     ?_Change_array@?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@_K1@Z @ 0x180270454 (-_Change_array@-$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V-$alloc.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>::_Emplace_reallocate<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // r12
  __int64 v6; // rdx
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rbx
  size_t v11; // rcx
  Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *v12; // rax
  Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *v13; // rdi
  __int64 v14; // r12
  Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *v15; // r13
  Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *v16; // rcx
  __int64 v17; // rdx
  Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *v18; // r8
  __int64 v19; // rcx
  __int64 result; // rax
  Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *v21; // [rsp+20h] [rbp-48h]
  char *v22; // [rsp+20h] [rbp-48h]
  Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *v23; // [rsp+70h] [rbp+8h]

  v5 = (a2 - *a1) / 272;
  v6 = (a1[1] - *a1) / 272;
  if ( v6 == 0xF0F0F0F0F0F0F0LL )
    std::_Xlength_error("vector<T> too long");
  v7 = v6 + 1;
  v8 = (a1[2] - *a1) / 272;
  v9 = v8 >> 1;
  if ( v8 <= 0xF0F0F0F0F0F0F0LL - (v8 >> 1) )
  {
    v10 = v9 + v8;
    if ( v9 + v8 < v7 )
      v10 = v7;
  }
  else
  {
    v10 = v7;
  }
  v11 = 272 * v10;
  if ( v10 > 0xF0F0F0F0F0F0F0LL )
    v11 = -1LL;
  v12 = (Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *)std::_Allocate<16,std::_Default_allocate_traits,0>(v11);
  v13 = v12;
  v21 = v12;
  v14 = 272 * v5;
  v15 = (Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *)((char *)v12 + v14 + 272);
  try
  {
    Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord::TranscriptRecord((char *)v12 + v14, a3);
    v23 = v16;
    v17 = a1[1];
    v18 = v13;
    v19 = *a1;
    if ( a2 != v17 )
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *,Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *,std::allocator<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>>(
        v19,
        a2,
        v13);
      v23 = v13;
      v18 = v15;
      v17 = a1[1];
      v19 = a2;
    }
    std::_Uninitialized_move<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *,Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *,std::allocator<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>>(
      v19,
      v17,
      v18);
    std::vector<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>::_Change_array(a1, v13, v7, v10, v21);
    result = v14 + *a1;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>>(v23, v15);
    std::_Deallocate<16,0>(v22, (const struct std::nothrow_t *)(272 * v10));
    throw;
  }
  return result;
}
