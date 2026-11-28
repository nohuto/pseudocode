/*
 * XREFs of PciFpbPdopGetVectorDataByRange @ 0x1C001F928
 * Callers:
 *     PciFpbPdopWriteDescriptor @ 0x1C001FE88 (PciFpbPdopWriteDescriptor.c)
 * Callees:
 *     PciFpbResourceDescriptorContainsRange @ 0x1C0020290 (PciFpbResourceDescriptorContainsRange.c)
 */

unsigned __int64 __fastcall PciFpbPdopGetVectorDataByRange(
        __int64 a1,
        unsigned int a2,
        unsigned __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        __int64 a6,
        _DWORD *a7)
{
  unsigned __int64 v8; // rbp
  char v9; // r12
  int v10; // r15d
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rdi
  unsigned __int64 result; // rax
  char v14; // bl

  v8 = a6 * a2;
  *a7 = 0;
  v9 = a2;
  v10 = 1 << a2;
  v11 = a3;
  v12 = (a4 - a3 + 1) / v8;
  result = 0x20 / a2;
  if ( v12 <= result && v12 )
  {
    v14 = 0;
    do
    {
      result = PciFpbResourceDescriptorContainsRange(a1, v11 / a5, (v11 + v8 - 1) / a5);
      if ( (_BYTE)result )
      {
        result = (unsigned int)((v10 - 1) << v14);
        *a7 |= result;
      }
      v11 += v8;
      v14 += v9;
      --v12;
    }
    while ( v12 );
  }
  return result;
}
