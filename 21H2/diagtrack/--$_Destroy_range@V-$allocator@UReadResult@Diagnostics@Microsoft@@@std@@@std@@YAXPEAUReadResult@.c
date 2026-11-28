/*
 * XREFs of ??$_Destroy_range@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUReadResult@Diagnostics@Microsoft@@0AEAV?$allocator@UReadResult@Diagnostics@Microsoft@@@0@@Z @ 0x180275E08
 * Callers:
 *     ??$_Emplace_reallocate@UReadResult@Diagnostics@Microsoft@@@?$vector@UReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUReadResult@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x180275EB8 (--$_Emplace_reallocate@UReadResult@Diagnostics@Microsoft@@@-$vector@UReadResult@Diagnostics@Micr.c)
 *     ??$_Uninitialized_move@PEAUReadResult@Diagnostics@Microsoft@@PEAU123@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@YAPEAUReadResult@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UReadResult@Diagnostics@Microsoft@@@0@@Z @ 0x18027616C (--$_Uninitialized_move@PEAUReadResult@Diagnostics@Microsoft@@PEAU123@V-$allocator@UReadResult@Di.c)
 *     ??1?$_Uninitialized_backout_al@PEAUReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180276210 (--1-$_Uninitialized_backout_al@PEAUReadResult@Diagnostics@Microsoft@@V-$allocator@UReadResult@Di.c)
 *     ??1?$vector@UReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180276230 (--1-$vector@UReadResult@Diagnostics@Microsoft@@V-$allocator@UReadResult@Diagnostics@Microsoft@@@.c)
 *     _std::vector_Microsoft::Diagnostics::ReadResult_std::allocator_Microsoft::Diagnostics::ReadResult___::_Emplace_reallocate_Microsoft::Diagnostics::ReadResult__::_1_::catch$0 @ 0x1802D63ED (_std--vector_Microsoft--Diagnostics--ReadResult_std--allocator_Microsoft--Diagnostics--ReadResul.c)
 * Callees:
 *     ??1ReadResult@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800D394C (--1ReadResult@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<Microsoft::Diagnostics::ReadResult>>(
        char **this,
        Microsoft::Diagnostics::ReadResult *a2)
{
  char **v3; // rbx

  if ( this != (char **)a2 )
  {
    v3 = this;
    do
    {
      Microsoft::Diagnostics::ReadResult::~ReadResult(v3);
      v3 += 17;
    }
    while ( v3 != (char **)a2 );
  }
}
