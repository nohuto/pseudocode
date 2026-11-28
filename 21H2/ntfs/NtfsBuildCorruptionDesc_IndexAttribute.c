/*
 * XREFs of NtfsBuildCorruptionDesc_IndexAttribute @ 0x1C0201D08
 * Callers:
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01FFF94 (NtfsAttachCorruption_IndexAttribute.c)
 * Callees:
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     NtfsResizeCorruptionBuffer @ 0x1C02060E4 (NtfsResizeCorruptionBuffer.c)
 */

__int64 __fastcall NtfsBuildCorruptionDesc_IndexAttribute(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned __int8 a5,
        void *Src)
{
  __int64 v6; // rsi
  __int64 v9; // rbp
  int v10; // r13d
  __int64 v11; // rdi
  unsigned int v12; // r15d
  __int64 result; // rax
  __int64 v14; // rax

  v6 = *a1;
  v9 = *a1 + 24;
  v10 = 2 * a5 + 22;
  v11 = v9;
  v12 = v10 + *(_DWORD *)a1 + 24 - *a1;
  result = NtfsResizeCorruptionBuffer(a1, v12);
  if ( (int)result >= 0 )
  {
    v14 = *a1;
    if ( *a1 != v6 )
    {
      v9 = v14 + 24;
      v6 = *a1;
      v11 = v14 + 24;
    }
    *(_DWORD *)(v6 + 4) = v12;
    *(_DWORD *)v11 = 10;
    *(_DWORD *)(v11 + 4) = v10;
    *(_QWORD *)(v11 + 8) = a3;
    *(_DWORD *)(v11 + 16) = a4;
    *(_BYTE *)(v11 + 20) = 0;
    *(_BYTE *)(v11 + 21) = a5;
    if ( a5 )
      memmove((void *)(v9 + 22), Src, 2LL * a5);
    return 0LL;
  }
  return result;
}
