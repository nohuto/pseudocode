/*
 * XREFs of ??$GenericWriteVariableUnsigned@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@_K@bond@@YAXAEAV?$OutputMemoryStream@V?$allocator@D@std@@@0@_K@Z @ 0x1800D5ACC
 * Callers:
 *     ??$WriteVariableUnsigned@_K@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAX_K@Z @ 0x1800D8E6C (--$WriteVariableUnsigned@_K@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAX_K@Z.c)
 * Callees:
 *     ??$Write@E@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXAEBE@Z @ 0x1800D89E4 (--$Write@E@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXAEBE@Z.c)
 *     ??$WriteVariableUnsigned@_K@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAX_K@Z @ 0x1800D8E6C (--$WriteVariableUnsigned@_K@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAX_K@Z.c)
 */

__int64 __fastcall bond::GenericWriteVariableUnsigned<bond::OutputMemoryStream<std::allocator<char>>,unsigned __int64>(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // rbx
  char v5; // [rsp+38h] [rbp+10h] BYREF

  v2 = a2 >> 7;
  if ( a2 >> 7 )
  {
    v5 = a2 | 0x80;
    bond::OutputMemoryStream<std::allocator<char>>::Write<unsigned char>(a1, &v5);
    return bond::OutputMemoryStream<std::allocator<char>>::WriteVariableUnsigned<unsigned __int64>(a1, v2);
  }
  else
  {
    v5 = a2;
    return bond::OutputMemoryStream<std::allocator<char>>::Write<unsigned char>(a1, &v5);
  }
}
