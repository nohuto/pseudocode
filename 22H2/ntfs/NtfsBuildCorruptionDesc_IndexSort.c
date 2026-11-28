/*
 * XREFs of NtfsBuildCorruptionDesc_IndexSort @ 0x1C01FE6E8
 * Callers:
 *     NtfsAttachCorruption_IndexSort @ 0x1C01FCE58 (NtfsAttachCorruption_IndexSort.c)
 * Callees:
 *     memmove @ 0x1C0034580 (memmove.c)
 *     NtfsResizeCorruptionBuffer @ 0x1C0202560 (NtfsResizeCorruptionBuffer.c)
 */

__int64 __fastcall NtfsBuildCorruptionDesc_IndexSort(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned __int8 a5,
        void *Src,
        __int64 a7,
        int a8)
{
  __int64 v8; // rbp
  unsigned __int8 v10; // si
  __int64 v12; // r14
  int v13; // r13d
  __int64 v14; // rdi
  unsigned int v15; // r15d
  __int64 result; // rax
  __int64 v17; // rax

  v8 = *a1;
  v10 = a5;
  v12 = *a1 + 24;
  v13 = 2 * a5 + 34;
  v14 = v12;
  v15 = v13 + *(_DWORD *)a1 + 24 - *a1;
  result = NtfsResizeCorruptionBuffer(a1, v15);
  if ( (int)result >= 0 )
  {
    v17 = *a1;
    if ( *a1 != v8 )
    {
      v12 = v17 + 24;
      v8 = *a1;
      v14 = v17 + 24;
    }
    *(_DWORD *)(v8 + 4) = v15;
    *(_DWORD *)v14 = 18;
    *(_DWORD *)(v14 + 4) = v13;
    *(_QWORD *)(v14 + 8) = a3;
    *(_DWORD *)(v14 + 16) = a4;
    *(_BYTE *)(v14 + 20) = 0;
    *(_BYTE *)(v14 + 21) = a5;
    if ( a5 )
    {
      memmove((void *)(v12 + 22), Src, 2LL * a5);
      v10 = *(_BYTE *)(v14 + 21);
    }
    *(_QWORD *)(v14 + 2LL * v10 + 22) = a7;
    *(_DWORD *)(v14 + 2LL * *(unsigned __int8 *)(v14 + 21) + 30) = a8;
    return 0LL;
  }
  return result;
}
