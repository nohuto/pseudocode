/*
 * XREFs of ??$verify_hresult@J@wil@@YAJJ@Z @ 0x1800B6AD0
 * Callers:
 *     ??$_Emplace_reallocate@UTestIdentifier@details@tip@@@?$vector@UTestIdentifier@details@tip@@U?$allocator@UTestIdentifier@details@tip@@@details_abi@3@@std@@QEAAPEAUTestIdentifier@details@tip@@QEAU234@$$QEAU234@@Z @ 0x1800A0E7C (--$_Emplace_reallocate@UTestIdentifier@details@tip@@@-$vector@UTestIdentifier@details@tip@@U-$al.c)
 *     ??$_Emplace_reallocate@UTestIdentifierAndProps@details@tip@@@?$vector@UTestIdentifierAndProps@details@tip@@U?$allocator@UTestIdentifierAndProps@details@tip@@@details_abi@3@@std@@QEAAPEAUTestIdentifierAndProps@details@tip@@QEAU234@$$QEAU234@@Z @ 0x1800A1040 (--$_Emplace_reallocate@UTestIdentifierAndProps@details@tip@@@-$vector@UTestIdentifierAndProps@de.c)
 *     ?allocate@?$allocator@G@details_abi@tip@@QEAAPEAG_K@Z @ 0x1800B05C4 (-allocate@-$allocator@G@details_abi@tip@@QEAAPEAG_K@Z.c)
 *     ?allocate@?$allocator@I@details_abi@tip@@QEAAPEAI_K@Z @ 0x1800B0610 (-allocate@-$allocator@I@details_abi@tip@@QEAAPEAI_K@Z.c)
 *     ?allocate@?$allocator@UAggregateReport@details@tip@@@details_abi@tip@@QEAAPEAUAggregateReport@details@3@_K@Z @ 0x1800B0660 (-allocate@-$allocator@UAggregateReport@details@tip@@@details_abi@tip@@QEAAPEAUAggregateReport@de.c)
 *     ?RtlAllocateFastFailOnErr@details_abi@tip@@YAPEAX_K@Z @ 0x1800B33E0 (-RtlAllocateFastFailOnErr@details_abi@tip@@YAPEAX_K@Z.c)
 * Callees:
 *     <none>
 */

UINT __stdcall wil::verify_hresult<long>(UINT uNumber)
{
  return uNumber;
}
