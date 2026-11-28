/*
 * XREFs of ??$_Uninitialized_move@PEAVAsimovEventBuffer@Diagnostics@Microsoft@@PEAV123@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@YAPEAVAsimovEventBuffer@Diagnostics@Microsoft@@QEAV123@0PEAV123@AEAV?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@0@@Z @ 0x18027623C
 * Callers:
 *     ??$_Emplace_reallocate@AEAKAEAKAEAVStorageBufferType@Diagnostics@Microsoft@@@?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAVAsimovEventBuffer@Diagnostics@Microsoft@@QEAV234@AEAK1AEAVStorageBufferType@34@@Z @ 0x180275BA8 (--$_Emplace_reallocate@AEAKAEAKAEAVStorageBufferType@Diagnostics@Microsoft@@@-$vector@VAsimovEve.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@YAXPEAVAsimovEventBuffer@Diagnostics@Microsoft@@0AEAV?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@0@@Z @ 0x180274014 (--$_Destroy_range@V-$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@YAXPEAVAsim.c)
 *     ??0AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x1802762B0 (--0AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Uninitialized_move<Microsoft::Diagnostics::AsimovEventBuffer *,Microsoft::Diagnostics::AsimovEventBuffer *,std::allocator<Microsoft::Diagnostics::AsimovEventBuffer>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 i; // rdi

  for ( i = a1; i != a2; i += 168LL )
  {
    Microsoft::Diagnostics::AsimovEventBuffer::AsimovEventBuffer(a3, i);
    a3 += 168LL;
  }
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::AsimovEventBuffer>>(a3, a3);
  return a3;
}
