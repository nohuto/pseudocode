/*
 * XREFs of DeleteSimple @ 0x1C00DE910
 * Callers:
 *     DeleteFromIndex @ 0x1C00DE400 (DeleteFromIndex.c)
 * Callees:
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     NtfsPinMappedData @ 0x1C00E0778 (NtfsPinMappedData.c)
 *     FindMoveableIndexRoot @ 0x1C00E2AD0 (FindMoveableIndexRoot.c)
 *     NtfsWriteLog @ 0x1C00F4500 (NtfsWriteLog.c)
 *     NtfsRestartDeleteSimpleRoot @ 0x1C015EE94 (NtfsRestartDeleteSimpleRoot.c)
 */

void *__fastcall DeleteSimple(__int64 a1, __int64 a2, unsigned __int16 *a3, _QWORD *a4)
{
  _QWORD *v4; // r15
  __int64 v9; // rdi
  __int64 v10; // rbx
  void *result; // rax
  __int64 MoveableIndexRoot; // rax
  __int64 v13; // r8
  __int64 v14; // r15
  __int64 v15; // r13
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rdx
  char v19; // cl
  __int64 v20; // rdx
  int v21; // [rsp+20h] [rbp-78h]
  __int64 v22; // [rsp+A8h] [rbp+10h]

  v4 = (_QWORD *)a4[38];
  v22 = *(_QWORD *)(a2 + 176);
  if ( v4 == (_QWORD *)a4[12] )
  {
    MoveableIndexRoot = FindMoveableIndexRoot(a1, a2, a4);
    v13 = *(_QWORD *)(a2 + 168);
    v14 = MoveableIndexRoot;
    v15 = a4[1];
    v16 = *(_QWORD *)(v13 + 96);
    if ( a4[6] )
      v17 = *(unsigned int *)(a4[4] + 16LL);
    else
      v17 = *(unsigned int *)(v13 + 8);
    NtfsPinMappedData(a1, *(_QWORD *)(v16 + 48), v17 << *(_BYTE *)(v16 + 492), *(unsigned int *)(v16 + 360), a4 + 2);
    if ( !*(_DWORD *)(*(_QWORD *)(a2 + 272) + 4LL) )
      NtfsWriteLog(a1, a2, 0, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, *(_DWORD *)(a2 + 704));
    v18 = *(_QWORD *)(a2 + 168);
    v19 = *(_BYTE *)(*(_QWORD *)(v18 + 96) + 492LL);
    if ( a4[6] )
      v20 = *(unsigned int *)(a4[4] + 16LL);
    else
      v20 = *(unsigned int *)(v18 + 8);
    *(_QWORD *)(v15 + 8) = NtfsWriteLog(
                             a1,
                             *(_QWORD *)(v22 + 48),
                             a4[2],
                             13,
                             0LL,
                             0,
                             12,
                             (__int64)a3,
                             a3[4],
                             v20 << v19,
                             (unsigned __int16)v14 - (unsigned __int16)v15,
                             (unsigned __int16)a3 - (unsigned __int16)v14,
                             *(_DWORD *)(v22 + 360));
    LOBYTE(v21) = 0;
    return (void *)NtfsRestartDeleteSimpleRoot(a1, a3, v15, v14, v21);
  }
  else
  {
    v9 = v4[1];
    NtfsPinMappedData(a1, a2, *(_QWORD *)(v9 + 16) << *(_BYTE *)(a2 + 709), *(unsigned int *)(a2 + 704), v4);
    *(_QWORD *)(v9 + 8) = NtfsWriteLog(
                            a1,
                            a2,
                            *v4,
                            15,
                            0LL,
                            0,
                            14,
                            (__int64)a3,
                            a3[4],
                            *(_QWORD *)(v9 + 16) << *(_BYTE *)(a2 + 709),
                            0,
                            (unsigned __int16)a3 - (unsigned __int16)v9,
                            *(_DWORD *)(a2 + 704));
    v10 = a3[4];
    v9 += 24LL;
    result = memmove(a3, (char *)a3 + v10, v9 + *(unsigned int *)(v9 + 4) - ((_QWORD)a3 + v10));
    *(_DWORD *)(v9 + 4) -= v10;
  }
  return result;
}
