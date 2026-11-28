/*
 * XREFs of InsertSimpleAllocation @ 0x1C00DEB6C
 * Callers:
 *     InsertWithBufferSplit @ 0x1C00D70B0 (InsertWithBufferSplit.c)
 *     AddToIndex @ 0x1C0121ADC (AddToIndex.c)
 * Callees:
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     NtfsPinMappedData @ 0x1C00E0778 (NtfsPinMappedData.c)
 *     NtfsWriteLog @ 0x1C00F4500 (NtfsWriteLog.c)
 */

__int64 __fastcall InsertSimpleAllocation(__int64 a1, __int64 a2, const void **a3, _QWORD *a4, __int64 a5)
{
  int v8; // r12d
  __int64 v9; // r15
  unsigned __int16 *v10; // rdi
  const void *v11; // rdx
  __int64 result; // rax

  v8 = a1;
  v9 = a4[1];
  v10 = (unsigned __int16 *)a4[3];
  NtfsPinMappedData(a1, a2, *(_QWORD *)(v9 + 16) << *(_BYTE *)(a2 + 709), *(unsigned int *)(a2 + 704), a4);
  memmove((char *)v10 + *((unsigned __int16 *)a3 + 4), v10, v9 + 24 + *(unsigned int *)(v9 + 28) - (_QWORD)v10);
  if ( *((__int16 *)a3 + 6) >= 0 )
  {
    memmove(v10, a3, *((unsigned __int16 *)a3 + 4));
  }
  else
  {
    memmove(v10, a3, 0x10uLL);
    memmove(v10 + 8, a3[2], *((unsigned __int16 *)a3 + 5));
    v11 = a3[3];
    if ( v11 )
      memmove((char *)v10 + *(unsigned __int16 *)a3, v11, *((unsigned __int16 *)a3 + 1));
    v10[6] &= ~0x8000u;
  }
  *(_DWORD *)(v9 + 28) += *((unsigned __int16 *)a3 + 4);
  result = NtfsWriteLog(
             v8,
             a2,
             *a4,
             14,
             (__int64)v10,
             v10[4],
             15,
             0LL,
             0,
             *(_QWORD *)(v9 + 16) << *(_BYTE *)(a2 + 709),
             0,
             (unsigned __int16)v10 - (unsigned __int16)v9,
             *(_DWORD *)(a2 + 704));
  *(_QWORD *)(v9 + 8) = result;
  if ( a5 )
  {
    *(_DWORD *)a5 = *(_DWORD *)(a2 + 644);
    *(_DWORD *)(a5 + 4) = *((_DWORD *)a4 + 6) - *((_DWORD *)a4 + 2);
    *(_QWORD *)(a5 + 8) = *(_QWORD *)(a4[1] + 8LL);
    result = a4[1];
    *(_QWORD *)(a5 + 16) = *(_QWORD *)(result + 16);
  }
  return result;
}
