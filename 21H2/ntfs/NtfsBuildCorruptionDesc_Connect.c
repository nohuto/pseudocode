/*
 * XREFs of NtfsBuildCorruptionDesc_Connect @ 0x1C0201BF8
 * Callers:
 *     NtfsAttachCorruption_Connect @ 0x1C01FFD38 (NtfsAttachCorruption_Connect.c)
 * Callees:
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     NtfsResizeCorruptionBuffer @ 0x1C02060E4 (NtfsResizeCorruptionBuffer.c)
 */

__int64 __fastcall NtfsBuildCorruptionDesc_Connect(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned __int8 a5,
        void *Src,
        __int64 *a7,
        int a8,
        _QWORD *a9)
{
  __int64 v9; // r14
  __int64 v11; // rbp
  __int64 v13; // r15
  unsigned int v14; // r12d
  __int64 v15; // rdi
  __int64 result; // rax
  __int64 v17; // rsi
  __int64 v18; // rax
  int v20; // [rsp+70h] [rbp+28h]

  v9 = *a1;
  v11 = a5;
  v13 = *a1 + 24;
  v20 = 2 * a5 + 42;
  v14 = v20 + *(_DWORD *)a1 + 24 - *a1;
  v15 = v13;
  result = NtfsResizeCorruptionBuffer(a1, v14);
  v17 = 0LL;
  if ( (int)result >= 0 )
  {
    v18 = *a1;
    if ( *a1 != v9 )
    {
      v13 = v18 + 24;
      v9 = *a1;
      v15 = v18 + 24;
    }
    *(_DWORD *)(v9 + 4) = v14;
    *(_DWORD *)(v15 + 4) = v20;
    *(_DWORD *)(v15 + 16) = a4;
    *(_DWORD *)v15 = 15;
    *(_QWORD *)(v15 + 8) = a3;
    *(_BYTE *)(v15 + 20) = 0;
    *(_BYTE *)(v15 + 21) = v11;
    if ( (_BYTE)v11 )
    {
      memmove((void *)(v13 + 22), Src, 2 * v11);
      LOBYTE(v11) = *(_BYTE *)(v15 + 21);
    }
    if ( a7 )
      v17 = *a7;
    *(_QWORD *)(v15 + 2LL * (unsigned __int8)v11 + 22) = v17;
    *(_DWORD *)(v15 + 2LL * *(unsigned __int8 *)(v15 + 21) + 30) = 1;
    result = 0LL;
    *(_QWORD *)(v15 + 2LL * *(unsigned __int8 *)(v15 + 21) + 34) = *a9;
  }
  return result;
}
