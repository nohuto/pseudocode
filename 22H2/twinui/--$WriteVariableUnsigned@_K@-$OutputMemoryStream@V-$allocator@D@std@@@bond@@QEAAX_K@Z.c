/*
 * XREFs of ??$WriteVariableUnsigned@_K@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAX_K@Z @ 0x1800D6CFC
 * Callers:
 *     ??$Field@_J@?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEB_J@Z @ 0x1800D376C (--$Field@_J@-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@std@@@bond@.c)
 *     ??$GenericWriteVariableUnsigned@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@_K@bond@@YAXAEAV?$OutputMemoryStream@V?$allocator@D@std@@@0@_K@Z @ 0x1800D395C (--$GenericWriteVariableUnsigned@V-$OutputMemoryStream@V-$allocator@D@std@@@bond@@_K@bond@@YAXAEA.c)
 *     ??$Write@V?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@@?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@AEBAXAEBV?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@@Z @ 0x1800D698C (--$Write@V-$map@_K_NU-$less@_K@std@@V-$allocator@U-$pair@$$CB_K_N@std@@@2@@std@@@-$Serializer@V-.c)
 * Callees:
 *     ?Write@?$VariableUnsignedUnchecked@_K$00@output_buffer@bond@@SAIPEAE_K@Z @ 0x1800DEB0C (-Write@-$VariableUnsignedUnchecked@_K$00@output_buffer@bond@@SAIPEAE_K@Z.c)
 */

__int64 __fastcall bond::OutputMemoryStream<std::allocator<char>>::WriteVariableUnsigned<unsigned __int64>(
        __int64 a1,
        unsigned __int64 a2)
{
  __int64 v3; // rcx
  __int64 result; // rax
  __int64 v5; // r9

  v3 = *(unsigned int *)(a1 + 28);
  if ( v3 + (unsigned __int64)*(unsigned int *)(a1 + 32) + 9 >= *(unsigned int *)(a1 + 24) )
    return bond::GenericWriteVariableUnsigned<bond::OutputMemoryStream<std::allocator<char>>,unsigned __int64>(a1, a2);
  result = bond::output_buffer::VariableUnsignedUnchecked<unsigned __int64,1>::Write(*(_QWORD *)(a1 + 48) + v3);
  *(_DWORD *)(v5 + 28) += result;
  return result;
}
