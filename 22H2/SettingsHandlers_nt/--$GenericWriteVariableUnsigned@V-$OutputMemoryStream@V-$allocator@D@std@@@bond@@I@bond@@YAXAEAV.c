/*
 * XREFs of ??$GenericWriteVariableUnsigned@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@I@bond@@YAXAEAV?$OutputMemoryStream@V?$allocator@D@std@@@0@I@Z @ 0x1800DCD34
 * Callers:
 *     ??$WriteVariableUnsigned@I@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXI@Z @ 0x1800DC9DC (--$WriteVariableUnsigned@I@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXI@Z.c)
 * Callees:
 *     ?Write@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXPEBXI@Z @ 0x1800DB994 (-Write@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXPEBXI@Z.c)
 *     ??$WriteVariableUnsigned@I@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXI@Z @ 0x1800DC9DC (--$WriteVariableUnsigned@I@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXI@Z.c)
 */

_BYTE *__fastcall bond::GenericWriteVariableUnsigned<bond::OutputMemoryStream<std::allocator<char>>,unsigned int>(
        __int64 a1,
        unsigned int a2)
{
  char v3; // cl
  unsigned int v4; // edi
  __int64 v5; // rdx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // r8
  char v8; // cl
  _BYTE *result; // rax
  char v10; // [rsp+38h] [rbp+10h] BYREF

  v3 = a2;
  v4 = a2 >> 7;
  v5 = *(unsigned int *)(a1 + 28);
  v6 = *(unsigned int *)(a1 + 24);
  v7 = v5 + *(unsigned int *)(a1 + 32) + 1LL;
  if ( v4 )
  {
    v8 = v3 | 0x80;
    v10 = v8;
    if ( v7 > v6 )
    {
      bond::OutputMemoryStream<std::allocator<char>>::Write(a1, &v10, 1u);
    }
    else
    {
      *(_BYTE *)(v5 + *(_QWORD *)(a1 + 48)) = v8;
      ++*(_DWORD *)(a1 + 28);
    }
    return (_BYTE *)bond::OutputMemoryStream<std::allocator<char>>::WriteVariableUnsigned<unsigned int>(a1, v4);
  }
  else
  {
    v10 = v3;
    if ( v7 > v6 )
    {
      return bond::OutputMemoryStream<std::allocator<char>>::Write(a1, &v10, 1u);
    }
    else
    {
      result = *(_BYTE **)(a1 + 48);
      result[v5] = v3;
      ++*(_DWORD *)(a1 + 28);
    }
  }
  return result;
}
