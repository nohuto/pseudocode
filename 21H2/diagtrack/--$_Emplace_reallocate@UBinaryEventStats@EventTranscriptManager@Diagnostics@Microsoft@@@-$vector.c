/*
 * XREFs of ??$_Emplace_reallocate@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@?$vector@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x18025F34C
 * Callers:
 *     ?FetchEventPerBinaryDistribution@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$span@PEB_W$0?0@gsl@@JAEAV?$vector@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x180268B4C (-FetchEventPerBinaryDistribution@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$basi.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C170 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Uninitialized_move@PEAUBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@PEAU1234@V?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAU1234@0PEAU1234@AEAV?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@0@@Z @ 0x180261570 (--$_Uninitialized_move@PEAUBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@PEAU12.c)
 *     ??$construct@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@U1234@@?$_Default_allocator_traits@V?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@1@QEAUBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@$$QEAU3456@@Z @ 0x180261FF8 (--$construct@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@U1234@@-$_Default_a.c)
 *     ?_Change_array@?$vector@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@_K1@Z @ 0x1802721E0 (-_Change_array@-$vector@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V-$alloc.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>::_Emplace_reallocate<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // r15
  __int64 v6; // rdx
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rbx
  size_t v11; // rcx
  char **v12; // rax
  __int64 v13; // rcx
  char **v14; // rsi
  __int64 v15; // r15
  char **v16; // r13
  char **v17; // rdx
  __int64 v18; // rdx
  char **v19; // r8
  __int64 v20; // rcx
  __int64 result; // rax
  char **v22; // [rsp+20h] [rbp-48h]
  char *v23; // [rsp+20h] [rbp-48h]
  char **v24; // [rsp+70h] [rbp+8h]

  v5 = (a2 - *a1) / 80;
  v6 = (a1[1] - *a1) / 80;
  if ( v6 == 0x333333333333333LL )
    std::_Xlength_error("vector<T> too long");
  v7 = v6 + 1;
  v8 = (a1[2] - *a1) / 80;
  v9 = v8 >> 1;
  if ( v8 <= 0x333333333333333LL - (v8 >> 1) )
  {
    v10 = v9 + v8;
    if ( v9 + v8 < v7 )
      v10 = v7;
  }
  else
  {
    v10 = v7;
  }
  v11 = 80 * v10;
  if ( v10 > 0x333333333333333LL )
    v11 = -1LL;
  v12 = (char **)std::_Allocate<16,std::_Default_allocate_traits,0>(v11);
  v14 = v12;
  v22 = v12;
  v15 = 10 * v5;
  v16 = &v12[v15 + 10];
  try
  {
    std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>>::construct<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats,Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>(
      v13,
      &v12[v15],
      a3);
    v24 = v17;
    v18 = a1[1];
    v19 = v14;
    v20 = *a1;
    if ( a2 != v18 )
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats *,Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats *,std::allocator<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>>(
        v20,
        a2,
        v14);
      v24 = v14;
      v19 = v16;
      v18 = a1[1];
      v20 = a2;
    }
    std::_Uninitialized_move<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats *,Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats *,std::allocator<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>>(
      v20,
      v18,
      v19);
    std::vector<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>::_Change_array(a1, v14, v7, v10, v22);
    result = v15 * 8 + *a1;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>>(v24, v16);
    std::_Deallocate<16,0>(v23, (const struct std::nothrow_t *)(80 * v10));
    throw;
  }
  return result;
}
